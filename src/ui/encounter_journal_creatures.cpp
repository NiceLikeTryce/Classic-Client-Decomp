#include "wow/encounter_journal_creatures.h"

namespace wow {

extern "C" {
void ej_begin_creature_query(const int32_t* encounterId, EjDb2QueryCursor* outCursor);
void ej_end_creature_query(const int32_t* encounterId, EjDb2QueryCursor* outCursor);
void ej_reserve_creature_entries(EjCreatureEntryVector* vec, uint64_t minCap);
const EjDb2Table* ej_get_creature_db2();
const EjDb2Table* ej_get_creature_sub_db2();
int32_t ej_db2_get_record_id(const EjDb2Table* table, uintptr_t rowAddr);
uint32_t ej_row_get_field3(uintptr_t rowAddr);
uint32_t ej_row_get_flags(uintptr_t rowAddr);
int32_t ej_row_get_sub_key(uintptr_t rowAddr);
uint32_t ej_row_get_tail0(uintptr_t rowAddr);
uint32_t ej_row_get_tail1(uintptr_t rowAddr);
uint32_t ej_row_get_tail2(uintptr_t rowAddr);
uint32_t ej_row_get_tail3(uintptr_t rowAddr);
void ej_db2_query_foreign_key(EjDb2ForeignKeyRange* range, EjDb2QueryCursor* outCursor);
void ej_u32_vec_reserve(EjU32Vector* vec, uint64_t minCap, uint64_t hint);
void ej_advance_creature_cursor(EjDb2QueryCursor* cursor);
void ej_free_db_memory(void* ptr, const char* file, int64_t line);

extern void* g_ejSubDb2Table;
}

namespace {

constexpr const char* kEjDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

uint64_t EjMurmurMix64(uint64_t h) {
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

uint32_t EjReadDb2FieldU32(const EjDb2Table* table, uintptr_t rowAddr, uint32_t fieldIndex, bool isU16) {
    const EjDb2Section* sec = table->section;
    if (sec != nullptr &&
        (rowAddr - sec->recordsBase) <
            static_cast<uint64_t>(static_cast<uint32_t>(sec->recordCount * sec->recordStride))) {
        const EjDb2FieldStorageDesc& desc = table->fieldStorage->fields[fieldIndex];
        const uint32_t bitOff = desc.bitOffsetOrDefault;
        const uint32_t bitWidth = desc.bitWidth;
        switch (desc.storageType) {
            case 1: {
                const uint64_t raw = *reinterpret_cast<const uint64_t*>(rowAddr + (bitOff >> 3));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOff & 7u);
                const uint64_t val = (raw << shiftL) >> (64u - static_cast<uint8_t>(bitWidth));
                return isU16 ? static_cast<uint16_t>(val) : static_cast<uint32_t>(val);
            }
            case 2: {
                const uint64_t recKey = static_cast<uint64_t>(static_cast<int64_t>(ej_db2_get_record_id(table, rowAddr)));
                const EjDb2CommonMap& map = table->commonMaps[fieldIndex];
                const uint64_t cap = map.capacity;
                const EjDb2CommonBucket* buckets = map.buckets;
                uint64_t slot = (cap - 1u) & EjMurmurMix64(recKey);
                uint64_t step = 0;
                const EjDb2CommonBucket* found = buckets + slot;
                if (found->key == -2) {
                    found = buckets + cap;
                } else {
                    while ((map.hasTombstones != 0 && found->key == -3) ||
                           found->key != static_cast<int32_t>(recKey)) {
                        ++step;
                        slot = (cap - 1u) & (slot + step);
                        found = buckets + slot;
                        if (found->key == -2) {
                            found = buckets + cap;
                            break;
                        }
                    }
                }
                const uint32_t val = (found == buckets + cap) ? desc.bitOffsetOrDefault : found->value;
                return isU16 ? static_cast<uint16_t>(val) : val;
            }
            case 3: {
                const uint64_t raw = *reinterpret_cast<const uint64_t*>(rowAddr + (bitOff >> 3));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOff & 7u);
                const uint32_t idx = static_cast<uint32_t>((raw << shiftL) >> (64u - static_cast<uint8_t>(bitWidth)));
                const uint32_t val = table->palletSlots[fieldIndex].values[idx];
                return isU16 ? static_cast<uint16_t>(val) : val;
            }
            case 5: {
                const uint64_t raw = *reinterpret_cast<const uint64_t*>(rowAddr + (bitOff >> 3));
                const uint32_t shiftL = 64u - bitWidth - (bitOff & 7u);
                const uint64_t bits = (raw << shiftL) >> (64u - static_cast<uint8_t>(bitWidth));
                const uint32_t signBit = 1u << (bitWidth - 1u);
                const uint32_t val = (static_cast<uint32_t>(bits) ^ signBit) - signBit;
                return isU16 ? static_cast<uint16_t>(val) : val;
            }
            default:
                return 0u;
        }
    }
    const uint32_t byteOff = table->meta->fieldByteOffsets[fieldIndex];
    if (isU16) {
        return *reinterpret_cast<const uint16_t*>(rowAddr + byteOff);
    }
    return *reinterpret_cast<const uint32_t*>(rowAddr + byteOff);
}

} // namespace

bool EncounterJournalLoadCreatureEntries(int32_t encounterId, EjCreatureEntryVector* outEntries) {
    int32_t keyScratch = encounterId;
    EjDb2QueryCursor cur;
    EjDb2QueryCursor endCur;
    ej_begin_creature_query(&keyScratch, &cur);
    ej_end_creature_query(&keyScratch, &endCur);

    while (cur.index != endCur.index) {
        const uintptr_t rowAddr = cur.ops->vtable->GetRow(cur.ops, &cur.index);
        uint64_t count = outEntries->count;
        const uint64_t cap = outEntries->capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
        if (count == cap) {
            ej_reserve_creature_entries(outEntries, cap + 1u);
            count = outEntries->count;
        }

        EjCreatureEntry* entry = outEntries->data + count;
        if (entry != nullptr) {
            entry->creatureField0 = 0;
            entry->creatureField1 = 0;
            entry->creatureField2 = 0;
            entry->creatureField3 = 0;
            entry->flagBit = 0;
            for (int i = 0; i < 7; ++i) {
                entry->pad11[i] = 0;
            }
            entry->subIds.data = nullptr;
            entry->subIds.count = 0;
            entry->subIds.capAndFlags = 0;
            entry->tailField0 = 0;
            entry->tailField1 = 0;
            entry->tailField2 = 0;
            entry->tailField3 = 0;
            count = outEntries->count;
        }
        outEntries->count = count + 1u;

        const EjDb2Table* creatureDb2 = ej_get_creature_db2();
        entry->creatureField0 = EjReadDb2FieldU32(creatureDb2, rowAddr, 2u, true);
        entry->creatureField1 = EjReadDb2FieldU32(creatureDb2, rowAddr, 3u, true);
        entry->creatureField2 = EjReadDb2FieldU32(creatureDb2, rowAddr, 4u, false);
        entry->creatureField3 = ej_row_get_field3(rowAddr);
        entry->flagBit = static_cast<uint8_t>(ej_row_get_flags(rowAddr) & 1u);

        const int32_t subKey = ej_row_get_sub_key(rowAddr);
        EjDb2ForeignKeyRange subRange;
        subRange.startId = -1;
        subRange.filterKey = subKey;
        subRange.bufPtr = subRange.inlineBuf;
        subRange.count = 0;
        subRange.capFlags = 0x8000000000000400ULL;
        subRange.db2Table = g_ejSubDb2Table;
        subRange.keyValue = subKey;

        EjDb2QueryCursor subCur;
        ej_db2_query_foreign_key(&subRange, &subCur);
        if (subCur.index != -1) {
            do {
                const uintptr_t subRow = subCur.ops->vtable->GetRow(subCur.ops, &subCur.index);
                const EjDb2Table* subDb2 = ej_get_creature_sub_db2();
                uint32_t subVal = EjReadDb2FieldU32(subDb2, subRow, 3u, false);

                uint32_t* vecData = entry->subIds.data;
                uint64_t vecCount = entry->subIds.count;
                const uint64_t vecCap = entry->subIds.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
                const uint64_t aliasIdx =
                    static_cast<uint64_t>(reinterpret_cast<intptr_t>(&keyScratch) -
                                          reinterpret_cast<intptr_t>(vecData)) >>
                    2;
                keyScratch = static_cast<int32_t>(subVal);
                if (vecCount == vecCap) {
                    ej_u32_vec_reserve(&entry->subIds, vecCap + 1u, 0u);
                    vecCount = entry->subIds.count;
                    vecData = entry->subIds.data;
                }
                if (aliasIdx < vecCount) {
                    subVal = vecData[aliasIdx];
                }
                vecData[vecCount] = subVal;
                entry->subIds.count = vecCount + 1u;

                subCur.ops->vtable->Advance(subCur.ops, &subCur.index);
            } while (subCur.index != -1);
        }

        if (subCur.bufferCapFlags >= 0) {
            ej_free_db_memory(subCur.bufferPtr, kEjDbcTypesPath, 255);
            subCur.bufferPtr = nullptr;
        }
        if ((subRange.capFlags & 0x8000000000000000ULL) == 0) {
            ej_free_db_memory(subRange.bufPtr, kEjDbcTypesPath, 255);
        }

        entry->tailField0 = ej_row_get_tail0(rowAddr);
        entry->tailField1 = ej_row_get_tail1(rowAddr);
        entry->tailField2 = ej_row_get_tail2(rowAddr);
        entry->tailField3 = ej_row_get_tail3(rowAddr);
        ej_advance_creature_cursor(&cur);
    }

    if (endCur.bufferCapFlags >= 0) {
        ej_free_db_memory(endCur.bufferPtr, kEjDbcTypesPath, 255);
        endCur.bufferPtr = nullptr;
    }
    if (cur.bufferCapFlags >= 0) {
        ej_free_db_memory(cur.bufferPtr, kEjDbcTypesPath, 255);
    }

    return outEntries->count != 0;
}

} // namespace wow
