// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x1413E6DA0 (1,528B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;

struct SpellOvrColMeta {
    u8 pad00[0x08];
    u32 compression0; // +0x08
    u32 bitOffset0;   // +0x0C
    u32 bitWidth0;    // +0x10
    u8 pad14[0x0C];
    u32 compression1; // +0x20
    u32 bitOffset1;   // +0x24
    u32 bitWidth1;    // +0x28
};

struct SpellOvrCommonEntry {
    i32 key;
    u32 value;
};

struct SpellOvrCommonMap {
    u64 capacity0;                  // +0x00
    const SpellOvrCommonEntry* tbl0;// +0x08
    u64 pad10;
    u64 hasTomb0;                   // +0x18
    u64 pad20;
    u64 capacity1;                  // +0x28
    const SpellOvrCommonEntry* tbl1;// +0x30
    u64 pad38;
    u64 hasTomb1;                   // +0x40
};

struct SpellOvrPalette {
    const u32* const* tables0; // +0x00
    u64 pad08[2];
    const u16* const* tables1; // +0x18
};

struct SpellOvrLayout {
    u8 pad00[0x20];
    const u32* offsets;
};

struct SpellOvrSection {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct SpellOvrDb2Meta {
    u8 pad00[0x08];
    const SpellOvrLayout* layout;     // +0x08
    const SpellOvrColMeta* cols;      // +0x10
    u8 pad18[0x10];
    const SpellOvrPalette* palette;   // +0x28
    u8 pad30[0x28];
    const SpellOvrCommonMap* common;  // +0x58
    u8 pad60[0xE0];
    const SpellOvrSection* section;   // +0x140
};

struct SpellOvrRangeIter;
struct SpellOvrRangeIterVtbl {
    u64 pad00[5];
    const u8* (*getRecord)(SpellOvrRangeIter* self, const void* cursor); // +0x28
    u64 pad30;
    void (*next)(SpellOvrRangeIter* self, void* cursor);                 // +0x38
};

struct SpellOvrRangeIter {
    const SpellOvrRangeIterVtbl* vtbl;
};

struct SpellOvrBuf {
    i32 sentinel;
    i32 key;
    u8* data;
    u64 size;
    u64 capAndFlag;
    u8 inlineBuf[0x400];
};

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w97aq_db2_find_14022d8a0(void* map, void* out, std::int32_t* key); // 0x14022E4A0
void db2_range_copy_140238650(const void* src, void* dst); // 0x140239250
u32 db2_map_key_140249680(u32 key); // 0x140249680
SpellOvrDb2Meta* db2_get_spell_ovr_meta_1407b5220(); // 0x1407B5220
u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
u16 db2_get_u16_1413dd740(const u8* row); // 0x1413DD740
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

static bool InPackedSection(const SpellOvrDb2Meta* meta, const u8* row) {
    if (!meta->section) return false;
    const u64 addr = reinterpret_cast<u64>(row);
    const u64 span = static_cast<u64>(meta->section->recordCount) * meta->section->recordSize;
    return (addr - meta->section->basePtr) < span;
}

static u64 ExtractBits(const u8* row, u32 bitOffset, u32 bitWidth) {
    const u32 shiftRight = 64u - bitWidth;
    const u32 shiftLeft = shiftRight - (bitOffset & 7u);
    u64 raw = 0;
    const u8* src = row + (bitOffset >> 3);
    for (i32 i = 7; i >= 0; --i) {
        raw = (raw << 8) | src[i];
    }
    return (raw << shiftLeft) >> shiftRight;
}

static u16 ReadCol1U16(SpellOvrDb2Meta* meta, const u8* row) {
    if (!InPackedSection(meta, row)) {
        return *reinterpret_cast<const u16*>(row + meta->layout->offsets[1]);
    }
    const SpellOvrColMeta* c = meta->cols;
    switch (c->compression1) {
        case 1:
            return static_cast<u16>(ExtractBits(row, c->bitOffset1, c->bitWidth1));
        case 2: {
            const i32 recId = static_cast<i32>(db2_get_bitfield_64(meta, row));
            const SpellOvrCommonMap* m = meta->common;
            const u64 mask = m->capacity1 - 1;
            u64 idx = HashKey64(recId) & mask;
            u64 step = 0;
            while (m->tbl1[idx].key != -2) {
                if ((!m->hasTomb1 || m->tbl1[idx].key != -3) && m->tbl1[idx].key == recId) {
                    return static_cast<u16>(m->tbl1[idx].value);
                }
                ++step;
                idx = (idx + step) & mask;
            }
            return static_cast<u16>(c->bitOffset1);
        }
        case 3: {
            const u64 pIdx = ExtractBits(row, c->bitOffset1, c->bitWidth1);
            return meta->palette->tables1[0][pIdx];
        }
        case 5: {
            const u16 signBit = static_cast<u16>(1u << (c->bitWidth1 - 1));
            const u16 val = static_cast<u16>(ExtractBits(row, c->bitOffset1, c->bitWidth1));
            return static_cast<u16>((val ^ signBit) - signBit);
        }
        default:
            return 0;
    }
}

static u32 ReadCol0U32(SpellOvrDb2Meta* meta, const u8* row) {
    if (!InPackedSection(meta, row)) {
        return *reinterpret_cast<const u32*>(row + meta->layout->offsets[0]);
    }
    const SpellOvrColMeta* c = meta->cols;
    switch (c->compression0) {
        case 1:
            return static_cast<u32>(ExtractBits(row, c->bitOffset0, c->bitWidth0));
        case 2: {
            i32 recId = static_cast<i32>(db2_get_bitfield_64(meta, row));
            struct PairOut {
                u64 pad00;
                const SpellOvrCommonEntry* entry;
            } out = {};
            w97aq_db2_find_14022d8a0(const_cast<SpellOvrCommonMap*>(meta->common), &out, &recId);
            const SpellOvrCommonEntry* end = meta->common->tbl0 + meta->common->capacity0;
            return (out.entry == end) ? c->bitOffset0 : out.entry->value;
        }
        case 3: {
            const u64 pIdx = ExtractBits(row, c->bitOffset0, c->bitWidth0);
            return meta->palette->tables0[0][pIdx];
        }
        case 5: {
            const u32 signBit = 1u << (c->bitWidth0 - 1);
            const u32 val = static_cast<u32>(ExtractBits(row, c->bitOffset0, c->bitWidth0));
            return (val ^ signBit) - signBit;
        }
        default:
            return 0;
    }
}

static void FreeInlineBuf(SpellOvrBuf* buf) {
    if (static_cast<i64>(buf->capAndFlag) >= 0) {
        w57a_SMemFree(buf->data, kGameWorldFile, 0xFF);
        buf->data = nullptr;
    }
}

// 0x1413E6DA0 (1528B) - Db2FindSpellOverride_1413E6DA0
u32 Db2FindSpellOverride_1413E6DA0(u32 spellIndex, u32 filterKey) {
    if (spellIndex >= 0x688u) {
        return 0;
    }

    struct SpellOvrQueryBuf {
        i32 sentinel;
        u32 key;
        u8* data;
        u64 size;
        u64 capAndFlag;
        u8 inlineBuf[0x400];
        void* iterPtr;
    };
    SpellOvrQueryBuf query = {};
    query.sentinel = -1;
    query.key = spellIndex;
    query.capAndFlag = 0x8000000000000400ULL;

    SpellOvrQueryBuf cur = {};
    db2_range_copy_140238650(&query, &cur);

    SpellOvrBuf endBuf = {};
    endBuf.sentinel = -1;
    endBuf.key = -1;
    endBuf.data = endBuf.inlineBuf;
    endBuf.capAndFlag = 0x8000000000000400ULL;

    u32 fallbackVal = 0;
    if (cur.sentinel != -1) {
        SpellOvrRangeIter* iter = reinterpret_cast<SpellOvrRangeIter*>(query.iterPtr);
        while (cur.sentinel != endBuf.sentinel) {
            const u8* row = iter->vtbl->getRecord(iter, &cur);
            SpellOvrDb2Meta* meta = db2_get_spell_ovr_meta_1407b5220();
            const u16 flagVal = ReadCol1U16(meta, row);
            if (flagVal != 0) {
                const u32 col0 = ReadCol0U32(meta, row);
                const u32 mapped = db2_map_key_140249680(col0);
                if (mapped == 0) {
                    if (fallbackVal == 0) {
                        fallbackVal = db2_get_u16_1413dd740(row);
                    }
                } else if (mapped == filterKey) {
                    const u32 exact = db2_get_u16_1413dd740(row);
                    FreeInlineBuf(reinterpret_cast<SpellOvrBuf*>(&endBuf));
                    FreeInlineBuf(reinterpret_cast<SpellOvrBuf*>(&cur));
                    FreeInlineBuf(reinterpret_cast<SpellOvrBuf*>(&query));
                    return exact;
                }
            }
            iter->vtbl->next(iter, &cur);
        }
    }

    FreeInlineBuf(reinterpret_cast<SpellOvrBuf*>(&endBuf));
    FreeInlineBuf(reinterpret_cast<SpellOvrBuf*>(&cur));
    FreeInlineBuf(reinterpret_cast<SpellOvrBuf*>(&query));
    return fallbackVal;
}

} // namespace wow
