// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x140600D40 (1,063B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;

struct ChoiceColMeta {
    u8 pad00[0x20];
    u32 compression; // +0x20
    u32 bitOffset;   // +0x24
    u32 bitWidth;    // +0x28
};

struct ChoiceCommonEntry {
    i32 key;
    u32 value;
};

struct ChoiceCommonMap {
    u8 pad00[0x28];
    u64 capacity;                    // +0x28
    const ChoiceCommonEntry* entries;// +0x30
    u64 pad38;
    u64 hasTombstones;               // +0x40
};

struct ChoicePalette {
    u8 pad00[0x18];
    const u32* const* tables; // +0x18
};

struct ChoiceLayout {
    u8 pad00[0x20];
    const u32* offsets;
};

struct ChoiceSection {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct ChoiceDb2Meta {
    u8 pad00[0x08];
    const ChoiceLayout* layout;     // +0x08
    const ChoiceColMeta* cols;      // +0x10
    u8 pad18[0x10];
    const ChoicePalette* palette;   // +0x28
    u8 pad30[0x28];
    const ChoiceCommonMap* common;  // +0x58
    u8 pad60[0xE0];
    const ChoiceSection* section;   // +0x140
};

struct ChoiceIter;
struct ChoiceIterVtbl {
    u64 pad00[5];
    const u8* (*getRecord)(ChoiceIter* self, const void* cursor); // +0x28
    u64 pad30;
    void (*next)(ChoiceIter* self, void* cursor);                 // +0x38
};

struct ChoiceIter {
    const ChoiceIterVtbl* vtbl;
};

struct ChoiceBuf {
    i32 sentinel;
    i32 key;
    u8* data;
    u64 size;
    u64 capAndFlag;
    u8 inlineBuf[0x400];
};

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void db2_range_copy_140238650(const void* src, void* dst); // 0x140239250
wow::u32 db2_char_choice_id_1405cab50(const void* rec); // 0x1405CAB50
ChoiceDb2Meta* db2_get_choice_meta_140725080(); // 0x140725080
u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
}

static const char* kGameWorldFile = "WoW\\Source\\WowClient\\WowClient_GameWorld.cpp";
static u8 g_choiceTable[0x80];

static u64 HashKey64(std::int64_t k) {
    u64 x = static_cast<u64>(k);
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

static u64 ExtractBits0(const u8* row, u32 bitOffset, u32 bitWidth) {
    const u32 shiftRight = 64u - bitWidth;
    const u32 shiftLeft = shiftRight - (bitOffset & 7u);
    u64 raw = 0;
    const u8* src = row + (bitOffset >> 3);
    for (i32 i = 7; i >= 0; --i) {
        raw = (raw << 8) | src[i];
    }
    return (raw << shiftLeft) >> shiftRight;
}

static void FreeChoiceBuf(ChoiceBuf* buf) {
    if (static_cast<i64>(buf->capAndFlag) >= 0) {
        w57a_SMemFree(buf->data, kGameWorldFile, 0xFF);
        buf->data = nullptr;
    }
}

static u32 ReadChoiceFlags(ChoiceDb2Meta* meta, const u8* row) {
    if (meta->section) {
        const u64 span = static_cast<u64>(meta->section->recordCount) * meta->section->recordSize;
        if (reinterpret_cast<u64>(row) - meta->section->basePtr < span) {
            const ChoiceColMeta* c = meta->cols;
            switch (c->compression) {
                case 1:
                    return static_cast<u32>(ExtractBits0(row, c->bitOffset, c->bitWidth));
                case 2: {
                    const i32 recId = static_cast<i32>(db2_get_bitfield_64(meta, row));
                    const ChoiceCommonMap* m = meta->common;
                    const u64 mask = m->capacity - 1;
                    u64 idx = HashKey64(recId) & mask;
                    u64 step = 0;
                    while (m->entries[idx].key != -2) {
                        if ((!m->hasTombstones || m->entries[idx].key != -3) && m->entries[idx].key == recId) {
                            return m->entries[idx].value;
                        }
                        ++step;
                        idx = (idx + step) & mask;
                    }
                    return c->bitOffset;
                }
                case 3: {
                    const u64 pIdx = ExtractBits0(row, c->bitOffset, c->bitWidth);
                    return meta->palette->tables[0][pIdx];
                }
                case 5: {
                    const u32 signBit = 1u << (c->bitWidth - 1);
                    const u32 val = static_cast<u32>(ExtractBits0(row, c->bitOffset, c->bitWidth));
                    return (val ^ signBit) - signBit;
                }
                default:
                    return 0;
            }
        }
    }
    return *reinterpret_cast<const u32*>(row + meta->layout->offsets[1]);
}

// 0x140600D40 (1063B) - Db2FindByChoiceFlag_140600D40
const u8* Db2FindByChoiceFlag_140600D40(u32 groupKey) {
    struct ChoiceQueryBuf {
        i32 sentinel;
        u32 key;
        u8* data;
        u64 size;
        u64 capAndFlag;
        u8 inlineBuf[0x400];
        void* iterPtr;
    };
    ChoiceQueryBuf query = {};
    query.sentinel = -1;
    query.key = groupKey;
    query.capAndFlag = 0x8000000000000400ULL;

    ChoiceQueryBuf cur = {};
    db2_range_copy_140238650(&query, &cur);

    ChoiceBuf endBuf = {};
    endBuf.sentinel = -1;
    endBuf.key = -1;
    endBuf.data = endBuf.inlineBuf;
    endBuf.capAndFlag = 0x8000000000000400ULL;

    const u8* found = nullptr;
    if (cur.sentinel != -1) {
        ChoiceIter* iter = reinterpret_cast<ChoiceIter*>(query.iterPtr);
        while (cur.sentinel != endBuf.sentinel) {
            const u8* entry = iter->vtbl->getRecord(iter, &cur);
            const u32 choiceId = db2_char_choice_id_1405cab50(entry + 4);
            char status = 0;
            const u8* rec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_choiceTable, choiceId, 0, &status));
            if (rec) {
                ChoiceDb2Meta* meta = db2_get_choice_meta_140725080();
                if ((ReadChoiceFlags(meta, rec) & 4u) != 0) {
                    found = entry;
                    break;
                }
            }
            iter->vtbl->next(iter, &cur);
        }
    }

    FreeChoiceBuf(&endBuf);
    FreeChoiceBuf(reinterpret_cast<ChoiceBuf*>(&cur));
    FreeChoiceBuf(reinterpret_cast<ChoiceBuf*>(&query));
    return found;
}

} // namespace wow
