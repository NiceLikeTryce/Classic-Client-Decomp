#include "wow/combat.h"

#include <cstdint>

namespace {

struct PackedArrayHeader {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t ptrLo;

    const void* base() const {
        return reinterpret_cast<const void*>((static_cast<uintptr_t>(ptrHi) << 32) | ptrLo);
    }
};

struct VisualFlagEntry {
    uint16_t flags;
    uint16_t value;
};
static_assert(sizeof(VisualFlagEntry) == 4, "VisualFlagEntry size");

struct VisualTableSet {
    uint8_t pad00[0x70];
    PackedArrayHeader flagTable;
    uint8_t pad78[0x08];
    PackedArrayHeader primaryIndexTable;
    uint8_t pad88[0x08];
    PackedArrayHeader secondaryIndexTable;
};

struct VisualModelHolder {
    uint8_t pad00[0x1D8];
    const VisualTableSet* tables;
};

struct VisualUnit {
    uint8_t pad00[0x3D0];
    const VisualModelHolder* model;
};

struct VisualSourceDesc {
    uint8_t headerByte;
    uint8_t pad01[0x03];
    uint16_t slotA;
    uint16_t pad06;
    uint16_t slotB;
    uint16_t flagIndex;
    uint8_t pad0C[0x04];
    uint16_t primaryIndex;
    uint16_t pad12;
    uint16_t secondaryIndex;
};

struct VisualPackedOut {
    uint8_t headerByte;
    uint8_t flags;
    uint16_t pad02;
    uint16_t slotA;
    uint16_t primaryVal;
    uint16_t slotB;
    uint16_t secondaryVal;
};

} // namespace

// 0x141133FC0 (209B) - combat_pack_spell_visual_flags
extern "C" void combat_pack_spell_visual_flags(
    const VisualUnit* unit,
    const VisualSourceDesc* desc,
    VisualPackedOut* out) {
    const VisualTableSet* tables = unit->model->tables;
    const uint16_t* secTable = static_cast<const uint16_t*>(tables->secondaryIndexTable.base());
    uint16_t secVal = secTable[desc->secondaryIndex];

    const uint16_t* priTable = static_cast<const uint16_t*>(tables->primaryIndexTable.base());
    uint16_t priVal = priTable[desc->primaryIndex];

    const VisualFlagEntry* flagEntries = static_cast<const VisualFlagEntry*>(tables->flagTable.base());
    const VisualFlagEntry& entry = flagEntries[desc->flagIndex];

    out->headerByte = desc->headerByte;
    uint8_t outFlags = 0u;
    if ((entry.flags & 0x04u) != 0u) {
        outFlags = 1u;
        if (entry.value == 0u) {
            outFlags |= 2u;
        }
    }
    if ((entry.flags & 0x80u) != 0u) {
        outFlags |= 4u;
        if ((entry.flags & 0x400u) != 0u) {
            outFlags |= 2u;
        }
    }
    out->flags = outFlags;
    out->slotA = desc->slotA;
    out->primaryVal = priVal;
    out->slotB = desc->slotB;
    out->secondaryVal = secVal;
}
