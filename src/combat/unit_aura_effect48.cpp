#include "wow/unit_aura_effect48.h"

namespace wow {

extern "C" {
SpellEffect48Db2List*    UnitLookupSpellEffectsBySpellId(uint32_t spellId, uint32_t* countOut);
uint16_t                 SpellEffectGetType48(const void* record);
SpellEffect48Db2Storage* GetSpellEffect48Db2Storage();
int32_t                  Db2GetBitfield64(SpellEffect48Db2Storage* storage, const void* record);
void                     SpellEffectApplyAuraMod48Param(uint32_t spellId, uint32_t* valueInOut, uint64_t modType);
void                     UnitApplyAuraEffect48(uint64_t unitHandle, uint32_t spellId, uint32_t paramA, uint32_t paramB);
}

static uint32_t DecodeSpellEffect48Field(
    const void* record,
    size_t colByteOffset,
    size_t commonSlotBase,
    size_t palletByteOffset,
    size_t uncompressedFieldIndex)
{
    SpellEffect48Db2Storage* db = GetSpellEffect48Db2Storage();
    SpellEffect48Db2Section* sec = db->section;
    uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    const uint8_t* recBytes = static_cast<const uint8_t*>(record);

    if (sec != nullptr &&
        (recAddr - sec->dataStart) < static_cast<uint64_t>(sec->recordCount * sec->recordSize))
    {
        const auto* col = reinterpret_cast<const SpellEffect48Db2ColumnInfo*>(
            db->columnTable + colByteOffset);
        switch (col->compressionType) {
        case 1: {
            uint64_t raw = *reinterpret_cast<const uint64_t*>(recBytes + (col->bitOffsetOrDef >> 3));
            uint8_t width = static_cast<uint8_t>(col->bitWidth);
            uint32_t shiftLeft = 64u - width - (col->bitOffsetOrDef & 7u);
            return static_cast<uint32_t>(static_cast<int64_t>(raw << shiftLeft) >> (64u - width));
        }
        case 2: {
            int64_t idKey = static_cast<int64_t>(Db2GetBitfield64(db, record));
            uint64_t h = static_cast<uint64_t>(idKey);
            h ^= h >> 33;
            h *= 0xFF51AFD7ED558CCDuLL;
            h ^= h >> 33;
            h *= 0xC4CEB9FE1A85EC53uLL;
            h ^= h >> 33;

            uint64_t capacity = db->commonTable[commonSlotBase];
            auto* entries = reinterpret_cast<const SpellEffect48Db2CommonEntry*>(db->commonTable[commonSlotBase + 1]);
            uint64_t hasTombstones = db->commonTable[commonSlotBase + 3];

            uint64_t mask = capacity - 1;
            uint64_t slot = h & mask;
            uint64_t probe = 0;
            const SpellEffect48Db2CommonEntry* found = entries + capacity;

            while (entries[slot].key != -2) {
                if (!(hasTombstones != 0 && entries[slot].key == -3) &&
                    entries[slot].key == static_cast<int32_t>(idKey))
                {
                    found = &entries[slot];
                    break;
                }
                slot = (slot + (++probe)) & mask;
            }
            return (found == entries + capacity) ? col->bitOffsetOrDef : found->value;
        }
        case 3: {
            uint64_t raw = *reinterpret_cast<const uint64_t*>(recBytes + (col->bitOffsetOrDef >> 3));
            uint8_t width = static_cast<uint8_t>(col->bitWidth);
            uint32_t shiftLeft = 64u - width - (col->bitOffsetOrDef & 7u);
            uint32_t idx = static_cast<uint32_t>(static_cast<int64_t>(raw << shiftLeft) >> (64u - width));
            const uint32_t* pallet = *reinterpret_cast<const uint32_t* const*>(db->palletTable + palletByteOffset);
            return pallet[idx];
        }
        case 5: {
            uint32_t width = col->bitWidth;
            uint64_t raw = *reinterpret_cast<const uint64_t*>(recBytes + (col->bitOffsetOrDef >> 3));
            uint32_t shiftLeft = 64u - width - (col->bitOffsetOrDef & 7u);
            uint64_t shifted = (raw << shiftLeft) >> (64u - static_cast<uint8_t>(width));
            uint32_t signBit = 1u << (width - 1u);
            return static_cast<uint32_t>((signBit ^ shifted) - signBit);
        }
        default:
            return 0;
        }
    }

    uint32_t fieldOff = db->meta->fieldOffsets[uncompressedFieldIndex];
    return *reinterpret_cast<const uint32_t*>(recBytes + fieldOff);
}

uint32_t UnitProcessAuraEffect48(UnitAuraEffect48Owner* unit) {
    uint32_t i = 0;
    for (; i < unit->auraCount; ++i) {
        uint32_t spellId = unit->auras[i].spellId;
        uint32_t effectCount = 0;
        SpellEffect48Db2List* list = UnitLookupSpellEffectsBySpellId(spellId, &effectCount);

        for (uint32_t j = 0; j < effectCount; ++j) {
            void* rec = list->records[j];
            if (rec != nullptr && SpellEffectGetType48(rec) == 48u) {
                uint32_t paramB = DecodeSpellEffect48Field(rec, 152, 30, 144, 6);
                SpellEffectApplyAuraMod48Param(spellId, &paramB, 19);

                void* rec2 = list->records[j];
                uint32_t paramA = DecodeSpellEffect48Field(rec2, 416, 85, 408, 17);
                UnitApplyAuraEffect48(unit->unitHandle, spellId, paramA, paramB);
            }
        }
    }
    return i;
}

} // namespace wow
