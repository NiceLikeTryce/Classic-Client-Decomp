#pragma once
// Unit_C::ProcessAuraEffect48 (0x1412BBB40, 1,326B)
// Scans active auras on a unit for SpellEffect type 48, decodes two compressed
// DB2 fields, and dispatches the resulting spell effect parameters.

#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitAuraEffectSlot {
    uint32_t spellId;      // +0x00
    uint8_t  pad04[172];   // +0x04
};
static_assert(sizeof(UnitAuraEffectSlot) == 176, "UnitAuraEffectSlot size");

struct UnitAuraEffect48Owner {
    uint8_t            pad00[16];     // +0x0000
    uint64_t           unitHandle;    // +0x0010 (16)
    uint8_t            pad18[7008];   // +0x0018
    uint32_t           auraCount;     // +0x1B78 (7032)
    uint8_t            pad1B7C[140];  // +0x1B7C
    UnitAuraEffectSlot auras[1];      // +0x1C08 (7176)
};
static_assert(offsetof(UnitAuraEffect48Owner, unitHandle) == 16, "UnitAuraEffect48Owner::unitHandle");
static_assert(offsetof(UnitAuraEffect48Owner, auraCount) == 7032, "UnitAuraEffect48Owner::auraCount");
static_assert(offsetof(UnitAuraEffect48Owner, auras) == 7176, "UnitAuraEffect48Owner::auras");

struct SpellEffect48Db2List {
    uint64_t header;
    void**   records; // +0x08
};

struct SpellEffect48Db2ColumnInfo {
    uint32_t compressionType; // +0x00
    uint32_t bitOffsetOrDef;  // +0x04
    uint32_t bitWidth;        // +0x08
};

struct SpellEffect48Db2Meta {
    uint8_t  pad00[32];
    uint32_t* fieldOffsets; // +0x20
};

struct SpellEffect48Db2Section {
    uint64_t pad00;
    uintptr_t dataStart;    // +0x08
    uint8_t  pad10[32];
    uint32_t recordCount;   // +0x30 (48)
    uint8_t  pad34[12];
    uint32_t recordSize;    // +0x40 (64)
};

struct SpellEffect48Db2CommonEntry {
    int32_t  key;
    uint32_t value;
};

struct SpellEffect48Db2Storage {
    uint64_t                   pad00;
    SpellEffect48Db2Meta*      meta;         // +0x08
    uint8_t*                   columnTable;  // +0x10
    uint8_t                    pad18[16];
    uint8_t*                   palletTable;  // +0x28 (40)
    uint8_t                    pad30[40];
    uint64_t*                  commonTable;  // +0x58 (88)
    uint8_t                    pad60[224];
    SpellEffect48Db2Section*   section;      // +0x140 (320)
};
static_assert(offsetof(SpellEffect48Db2Storage, section) == 320, "SpellEffect48Db2Storage::section");

uint32_t UnitProcessAuraEffect48(UnitAuraEffect48Owner* unit);

} // namespace wow
