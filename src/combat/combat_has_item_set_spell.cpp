// 0x1410DDDD0 (393B) - Combat_HasItemSetSpell  [real=0x1410DDDD0]
#include "wow/combat.h"
#include <cstdint>

struct CombatDb2FieldInfo {
    uint8_t pad00[0x20];
    uint32_t spellComp;     // 0x20
    uint32_t spellBitOff;   // 0x24
    uint32_t spellBitWidth; // 0x28
    uint8_t pad2C[0x0C];
    uint32_t rankComp;      // 0x38
    uint32_t rankBitOff;    // 0x3C
    uint32_t rankBitWidth;  // 0x40
};
static_assert(offsetof(CombatDb2FieldInfo, rankBitWidth) == 0x40, "rankBitWidth offset");

struct CombatDb2Section {
    uint8_t pad00[0x08];
    uint64_t recordBase; // 0x08
    uint8_t pad10[0x20];
    uint32_t recordSize; // 0x30
    uint8_t pad34[0x0C];
    uint32_t recordCount;// 0x40
};

struct CombatDb2Palettes {
    uint8_t pad00[0x08];
    const uint32_t* spells; // 0x08
    const uint16_t* ranks;  // 0x10
};

struct CombatDb2ItemSetStore {
    uint8_t pad00[0x10];
    const CombatDb2FieldInfo* fields; // 0x10
    uint8_t pad18[0x28];
    const CombatDb2Palettes* palettes;// 0x40
    uint8_t pad48[0xF8];
    const CombatDb2Section* section;  // 0x140
};
static_assert(offsetof(CombatDb2ItemSetStore, section) == 0x140, "section offset");

extern "C" {
extern CombatDb2ItemSetStore* sub_1407CE980();              // 0x1407CE980
extern const uint8_t* sub_1407CE990(uint32_t itemSetId);    // 0x1407CE990
}

namespace {

static uint64_t ReadPackedBits(const uint8_t* base, uint32_t bitOffset, uint32_t bitWidth) {
    uint32_t shift = 64u - bitWidth;
    uint64_t raw = *reinterpret_cast<const uint64_t*>(base + (bitOffset >> 3));
    return (raw << (shift - (bitOffset & 7u))) >> shift;
}

static bool InCompressedSection(const uint8_t* rec, const CombatDb2Section* sec) {
    if (sec == nullptr) return false;
    uintptr_t rel = reinterpret_cast<uintptr_t>(rec) - static_cast<uintptr_t>(sec->recordBase);
    return rel < (sec->recordSize * sec->recordCount);
}

} // namespace

// 0x1410DDDD0 (393B) - Combat_HasItemSetSpell
extern "C" bool Combat_HasItemSetSpell(uint32_t itemSetId, uint32_t targetSpellId) {
    const uint8_t* rec = sub_1407CE990(itemSetId);
    if (rec == nullptr) {
        return false;
    }

    for (uint32_t i = 0; i < 8; ++i) {
        CombatDb2ItemSetStore* store = sub_1407CE980();
        uint32_t spellId = 0;
        if (InCompressedSection(rec, store->section)) {
            const CombatDb2FieldInfo* f = sub_1407CE980()->fields;
            if (f->spellComp == 4) {
                uint32_t idx = static_cast<uint32_t>(ReadPackedBits(rec, f->spellBitOff, f->spellBitWidth));
                spellId = sub_1407CE980()->palettes->spells[idx * 8 + i];
            }
        }
        if (spellId != targetSpellId) {
            continue;
        }

        store = sub_1407CE980();
        int16_t rank = 0;
        if (InCompressedSection(rec, store->section)) {
            const CombatDb2FieldInfo* f = sub_1407CE980()->fields;
            if (f->rankComp == 4) {
                uint32_t idx = static_cast<uint32_t>(ReadPackedBits(rec, f->rankBitOff, f->rankBitWidth));
                rank = static_cast<int16_t>(sub_1407CE980()->palettes->ranks[(idx * 8 + i) * 2]);
            }
        }
        if (rank > 0) {
            return true;
        }
    }
    return false;
}
