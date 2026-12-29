#include "wow/spell_visual_kit_rows.h"

namespace wow {

extern "C" {
const SvkDb2Table* svk_get_effect_db2();
void svk_query_foreign_key(SvkDb2ForeignKeyRange* range, SvkDb2QueryCursor* outCursor);
int32_t svk_db2_get_record_id(const SvkDb2Table* table, uintptr_t rowAddr);
uintptr_t* svk_arena_alloc_ptrs(void* allocator, uint64_t byteSize);
int64_t svk_free_db_memory(void* ptr, const char* file, int64_t line);
}

namespace {

constexpr const char* kSvkDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

uint64_t SvkMurmurMix64(uint64_t h) {
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

uint32_t SvkReadFieldU32(const SvkDb2Table* table, uintptr_t rowAddr, uint32_t fieldIndex) {
    const SvkDb2Section* sec = table->section;
    if (sec != nullptr &&
        (rowAddr - sec->recordsBase) <
            static_cast<uint64_t>(static_cast<uint32_t>(sec->recordCount * sec->recordStride))) {
        const SvkDb2FieldStorageDesc& desc = table->fieldStorage->fields[fieldIndex];
        const uint32_t bitOff = desc.bitOffsetOrDefault;
        const uint32_t bitWidth = desc.bitWidth;
        switch (desc.storageType) {
            case 1: {
                const uint64_t raw = *reinterpret_cast<const uint64_t*>(rowAddr + (bitOff >> 3));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOff & 7u);
                return static_cast<uint32_t>((raw << shiftL) >> (64u - static_cast<uint8_t>(bitWidth)));
            }
            case 2: {
                const uint64_t recKey = static_cast<uint64_t>(static_cast<int64_t>(svk_db2_get_record_id(table, rowAddr)));
                const SvkDb2CommonMap& map = table->commonMaps[fieldIndex];
                const uint64_t cap = map.capacity;
                const SvkDb2CommonBucket* buckets = map.buckets;
                uint64_t slot = (cap - 1u) & SvkMurmurMix64(recKey);
                uint64_t step = 0;
                const SvkDb2CommonBucket* found = buckets + slot;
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
                return (found == buckets + cap) ? desc.bitOffsetOrDefault : found->value;
            }
            case 3: {
                const uint64_t raw = *reinterpret_cast<const uint64_t*>(rowAddr + (bitOff >> 3));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOff & 7u);
                const uint32_t idx = static_cast<uint32_t>((raw << shiftL) >> (64u - static_cast<uint8_t>(bitWidth)));
                return table->palletSlots[fieldIndex].values[idx];
            }
            case 5: {
                const uint64_t raw = *reinterpret_cast<const uint64_t*>(rowAddr + (bitOff >> 3));
                const uint32_t shiftL = 64u - bitWidth - (bitOff & 7u);
                const uint64_t bits = (raw << shiftL) >> (64u - static_cast<uint8_t>(bitWidth));
                const uint32_t signBit = 1u << (bitWidth - 1u);
                return (static_cast<uint32_t>(bits) ^ signBit) - signBit;
            }
            default:
                return 0u;
        }
    }
    const uint32_t byteOff = table->meta->fieldByteOffsets[fieldIndex];
    return *reinterpret_cast<const uint32_t*>(rowAddr + byteOff);
}

} // namespace

int64_t SpellVisualKitCollectPrioritizedRows(const SvkPriorityList* priorityList, int32_t kitId,
                                             SvkRowPointerArray* outRows) {
    outRows->count = 0;

    const SvkDb2Table* db2 = svk_get_effect_db2();
    SvkDb2ForeignKeyRange range;
    range.startId = -1;
    range.filterKey = kitId;
    range.bufPtr = range.inlineBuf;
    range.count = 0;
    range.capFlags = static_cast<int64_t>(0x8000000000000400ULL);
    range.foreignKeyIndex = db2->foreignKeyIndex;
    range.keyValue = kitId;

    SvkDb2QueryCursor cursor;
    svk_query_foreign_key(&range, &cursor);

    uint32_t maxSlot = 0;
    if (cursor.index != -1) {
        do {
            const uintptr_t rowAddr = cursor.ops->vtable->GetRow(cursor.ops, &cursor.index);
            const uint32_t slot = SvkReadFieldU32(svk_get_effect_db2(), rowAddr, 1u);
            if (slot > maxSlot) {
                maxSlot = slot;
            }
            cursor.ops->vtable->Advance(cursor.ops, &cursor.index);
        } while (cursor.index != -1);
    }

    if (cursor.bufferCapFlags >= 0) {
        svk_free_db_memory(cursor.bufferPtr, kSvkDbcTypesPath, 255);
    }

    const uint64_t needed = static_cast<uint64_t>(maxSlot + 1u);
    uint64_t oldCount = outRows->count;
    if (oldCount < needed) {
        const uint64_t rawCap = outRows->capAndFlags;
        const uint64_t curCap = rawCap & 0x7FFFFFFFFFFFFFFFULL;
        uintptr_t* buf = outRows->data;
        if (needed > curCap) {
            uint64_t newCap = curCap + ((rawCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
            if (newCap < needed) {
                newCap = needed;
            }
            outRows->capAndFlags = rawCap ^ ((newCap ^ rawCap) & 0x7FFFFFFFFFFFFFFFULL);
            uintptr_t* newBuf = svk_arena_alloc_ptrs(outRows->allocator, 8u * newCap);
            oldCount = outRows->count;
            for (uint64_t i = 0; i < oldCount; ++i) {
                newBuf[i] = buf[i];
            }
            outRows->capAndFlags &= ~0x8000000000000000ULL;
            outRows->data = newBuf;
            buf = newBuf;
        }
        for (uint64_t i = oldCount; i < needed; ++i) {
            buf[i] = 0;
        }
        outRows->count = needed;
    }

    svk_query_foreign_key(&range, &cursor);
    int64_t result = -1;
    while (cursor.index != -1) {
        uintptr_t candidate = cursor.ops->vtable->GetRow(cursor.ops, &cursor.index);
        const uint32_t slot = SvkReadFieldU32(svk_get_effect_db2(), candidate, 1u);
        const uintptr_t existing = outRows->data[slot];

        if (existing != 0) {
            if (candidate != 0) {
                const int32_t* it = priorityList->ids;
                const int32_t* end = it + priorityList->count;
                uintptr_t chosen = 0;
                while (it != end) {
                    const int32_t prioId = *it;
                    const int32_t existingKey =
                        static_cast<int32_t>(SvkReadFieldU32(svk_get_effect_db2(), existing, 0u));
                    if (existingKey == prioId) {
                        chosen = existing;
                        break;
                    }
                    const int32_t candidateKey =
                        static_cast<int32_t>(SvkReadFieldU32(svk_get_effect_db2(), candidate, 0u));
                    if (candidateKey == prioId) {
                        chosen = candidate;
                        break;
                    }
                    ++it;
                }
                candidate = chosen;
            } else {
                candidate = existing;
            }
        }

        outRows->data[slot] = candidate;
        cursor.ops->vtable->Advance(cursor.ops, &cursor.index);
        result = 0xFFFFFFFFLL;
    }

    if (cursor.bufferCapFlags >= 0) {
        result = svk_free_db_memory(cursor.bufferPtr, kSvkDbcTypesPath, 255);
    }
    if (range.capFlags >= 0) {
        result = svk_free_db_memory(range.bufPtr, kSvkDbcTypesPath, 255);
    }
    return result;
}

} // namespace wow
