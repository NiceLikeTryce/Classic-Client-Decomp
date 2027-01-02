#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern uint8_t* sub_14071DB80(); // 0x14071DB80
extern uint8_t sub_1425277C0(uint16_t); // 0x1425277C0
extern uint8_t g_data_1426F7EA0[]; // 0x1426F7EA0
}

namespace wow {

struct SpellEffTable {
    uint64_t  pad00;
    uint8_t** entries;
};

struct DbFieldMeta {
    uint8_t  pad000[0x290];
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitSize;
};

struct DbSection {
    uint8_t  pad00[0x08];
    uint8_t* data;
    uint8_t  pad10[0x20];
    uint32_t recordSize;
    uint8_t  pad34[0x0C];
    uint32_t recordCount;
};

struct DbPalette {
    uint8_t   pad00[0xD8];
    uint32_t* values;
};

struct DbHeader {
    uint8_t      pad000[0x10];
    DbFieldMeta* field;
    uint8_t      pad018[0x28];
    DbPalette*   palette;
    uint8_t      pad048[0xF8];
    DbSection*   section;
};
static_assert(offsetof(DbHeader, field) == 0x10, "field");
static_assert(offsetof(DbHeader, palette) == 0x40, "palette");
static_assert(offsetof(DbHeader, section) == 0x140, "section");

static uint32_t readEffPairVal(const uint8_t* rec, uint32_t elemIdx) {
    auto* hdr = reinterpret_cast<DbHeader*>(sub_14071DB80());
    DbSection* sec = hdr->section;
    if (sec && static_cast<uint64_t>(rec - sec->data) <
                   static_cast<uint64_t>(sec->recordCount) * sec->recordSize) {
        auto* h2 = reinterpret_cast<DbHeader*>(sub_14071DB80());
        DbFieldMeta* f = h2->field;
        if (f->kind != 4) {
            return 0;
        }
        uint32_t rshift = 64 - f->bitSize;
        uint32_t lshift = rshift - (f->bitOffset & 7);
        uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (f->bitOffset >> 3));
        uint32_t row = static_cast<uint32_t>((raw << lshift) >> rshift);
        auto* h3 = reinterpret_cast<DbHeader*>(sub_14071DB80());
        return h3->palette->values[row * 2 + elemIdx];
    }
    const uint8_t* meta = *reinterpret_cast<const uint8_t* const*>(g_data_1426F7EA0);
    int32_t off = *reinterpret_cast<const int32_t*>(meta + 0x6C);
    return *reinterpret_cast<const uint32_t*>(rec + off + elemIdx * 4);
}

// 0x141110ED0 (440B) - Combat_SpellHasMatchingEffectTag
bool Combat_SpellHasMatchingEffectTag(uint32_t spellId) {
    uint32_t count = 0;
    auto* tbl = reinterpret_cast<SpellEffTable*>(w97y_quest_objs_141106be0(spellId, &count));
    for (uint32_t i = 0; i < count; ++i) {
        const uint8_t* rec = tbl->entries[i];
        if (!rec) {
            continue;
        }
        uint16_t a = static_cast<uint16_t>(readEffPairVal(rec, 0));
        if (sub_1425277C0(a)) {
            return true;
        }
        uint16_t b = static_cast<uint16_t>(readEffPairVal(tbl->entries[i], 1));
        if (sub_1425277C0(b)) {
            return true;
        }
    }
    return false;
}

} // namespace wow
