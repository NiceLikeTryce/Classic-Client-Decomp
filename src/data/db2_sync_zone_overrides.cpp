#include "wow/db2_sync_zone_overrides.h"

#include <cstring>

namespace wow {

namespace {

constexpr const char* kZoneOvrDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kZonePairTag = ".?AU?$pair@I_N@blz@@";

uint32_t HashZoneTag(const char* str) {
    uint32_t hash = 2166136261u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(str);
    while (*p != 0) {
        hash = 16777619u * (hash ^ *p);
        ++p;
    }
    return hash;
}

uint32_t ReadZoneOvrField(
    ZoneOvrDb2Table* table,
    const uint8_t* record,
    size_t fieldIdx,
    int32_t (*getRecordBitfieldId)(ZoneOvrDb2Table*, const uint8_t*)) {
    const ZoneOvrDb2Section* sec = table->section;
    const uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    if (sec != nullptr &&
        (recAddr - sec->baseAddr) < static_cast<uint64_t>(sec->recordSize * sec->recordCount)) {
        const ZoneOvrDb2FieldDesc& desc = (fieldIdx == 0) ? table->fields->field0 : table->fields->field2;
        const uint32_t bitOffset = desc.bitOffsetOrDefault;
        const uint32_t bitWidth = desc.bitWidth;
        switch (desc.compressionType) {
            case 1: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                return static_cast<uint32_t>((raw << shiftL) >> shiftR);
            }
            case 2: {
                const uint64_t key64 = static_cast<uint64_t>(static_cast<int64_t>(getRecordBitfieldId(table, record)));
                const ZoneOvrDb2CommonMap& map = table->commonMaps[fieldIdx];
                const uint64_t cap = map.capacity;
                const ZoneOvrDb2CommonSlot* slots = map.slots;

                uint64_t h = key64 ^ (key64 >> 33);
                h *= 0xFF51AFD7ED558CCDuLL;
                h ^= (h >> 33);
                h *= 0xC4CEB9FE1A85EC53uLL;
                h ^= (h >> 33);

                uint64_t idx = (cap - 1) & h;
                uint64_t probe = 0;
                int32_t slotKey = slots[idx].key;
                const ZoneOvrDb2CommonSlot* found = &slots[idx];
                if (slotKey == -2) {
                    found = &slots[cap];
                } else {
                    while ((map.hasTombstones != 0 && slotKey == -3) ||
                           slotKey != static_cast<int32_t>(key64)) {
                        idx = (cap - 1) & (++probe + idx);
                        slotKey = slots[idx].key;
                        found = &slots[idx];
                        if (slotKey == -2) {
                            found = &slots[cap];
                            break;
                        }
                    }
                }
                return (found == &slots[cap]) ? bitOffset : found->value;
            }
            case 3: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                const uint32_t idx = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                return table->palletArrays[fieldIdx * 3][idx];
            }
            case 5: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - bitWidth - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                const uint32_t val = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                const uint32_t signBit = 1u << (bitWidth - 1u);
                return (signBit ^ val) - signBit;
            }
            default:
                return 0;
        }
    }

    const uint32_t byteOff = table->meta->fieldOffsets[fieldIdx];
    uint32_t val = 0;
    std::memcpy(&val, record + byteOff, sizeof(val));
    return val;
}

} // namespace

// Db2SyncActiveZoneOverrides (REAL 0x14157B640, 3026B)
void Db2SyncActiveZoneOverrides(
    void* a1,
    void* a2,
    void* a3,
    void* a4,
    const ZoneOvrEnv* env) {
    if (env == nullptr) {
        return;
    }

    ZoneOvrCondPair inlineCache[64]{};
    ZoneOvrCondPair* cacheData = inlineCache;
    uint64_t cacheCount = 0;
    int64_t cacheCapFlags = static_cast<int64_t>(0x8000000000000040uLL);

    void* playerUnit = env->GetActivePlayerUnit(a1, a2, a3, a4);
    ZoneOvrDb2Table* ovrTable = env->GetOverrideTable();
    const uint32_t pairTagHash = HashZoneTag(kZonePairTag);
    const uint32_t pairTagLow = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kZonePairTag));

    for (uint32_t slot = 0; slot < 98u; ++slot) {
        const int32_t groupKey = env->GetSlotGroupKey(static_cast<uint8_t>(slot));
        if (groupKey <= 0) {
            continue;
        }

        const int32_t currentOverride = env->GetCurrentOverrideId(static_cast<uint8_t>(slot));
        bool matchedAny = false;

        ZoneOvrQuery query{};
        query.index = -1;
        query.slotKey = groupKey;
        query.bufPtr = query.inlineBuf;
        query.capFlags = 0x8000000000000400uLL;
        query.tableHandle = env->overrideDb2Handle;
        query.queryKey = groupKey;

        ZoneOvrIter iter{};
        env->BeginQuery(&query, &iter);

        ZoneOvrQuery endMarker{};
        endMarker.index = -1;
        endMarker.bufPtr = endMarker.inlineBuf;
        endMarker.capFlags = 0x8000000000000400uLL;

        if (iter.index != -1) {
            const uint8_t* matchedRec = nullptr;
            while (iter.index != endMarker.index) {
                const uint8_t* rec = iter.cursor->vtable->GetRecord(iter.cursor, &iter.index);
                const uint32_t condId = ReadZoneOvrField(ovrTable, rec, 2, env->GetRecordBitfieldId);
                if (condId == 0) {
                    matchedAny = true;
                    matchedRec = rec;
                    break;
                }

                const uint32_t cacheKey = env->ReadConditionCacheKey(rec);
                bool foundCached = false;
                for (uint64_t c = 0; c < cacheCount; ++c) {
                    if (cacheData[c].conditionId == cacheKey) {
                        matchedAny = (cacheData[c].passed != 0);
                        foundCached = true;
                        break;
                    }
                }

                if (!foundCached) {
                    matchedAny = (playerUnit != nullptr) && env->EvaluatePlayerCondition(playerUnit, condId, 0);
                    const uint64_t curCap = static_cast<uint64_t>(cacheCapFlags) & 0x7FFFFFFFFFFFFFFFuLL;
                    if (cacheCount == curCap) {
                        const uint64_t grow = (curCap >> 1) >= 1 ? (curCap >> 1) : 1;
                        const uint64_t newCap = curCap + grow;
                        auto* newBuf = static_cast<ZoneOvrCondPair*>(
                            env->AllocTracked(static_cast<uint32_t>(8 * newCap), 11, pairTagLow, pairTagHash, -6, 0));
                        for (uint64_t k = 0; k < cacheCount; ++k) {
                            newBuf[k] = cacheData[k];
                        }
                        if (cacheCapFlags >= 0) {
                            env->FreeTracked(cacheData, kZonePairTag, 4294967290uLL);
                        }
                        cacheData = newBuf;
                        cacheCapFlags = static_cast<int64_t>(newCap & 0x7FFFFFFFFFFFFFFFuLL);
                    }
                    cacheData[cacheCount].conditionId = cacheKey;
                    cacheData[cacheCount].passed = matchedAny ? 1u : 0u;
                    ++cacheCount;
                }

                if (matchedAny) {
                    matchedRec = rec;
                    break;
                }
                iter.cursor->vtable->Next(iter.cursor, &iter.index);
            }

            if (matchedAny && matchedRec != nullptr) {
                const uint32_t desiredOverride = ReadZoneOvrField(ovrTable, matchedRec, 0, env->GetRecordBitfieldId);
                if (static_cast<int32_t>(desiredOverride) != currentOverride) {
                    env->ApplySlotOverride(static_cast<uint8_t>(slot), desiredOverride);
                }
            }
        }

        if ((endMarker.capFlags & 0x8000000000000000uLL) == 0) {
            env->FreeDb2Buffer(endMarker.bufPtr, kZoneOvrDbcPath, 255);
        }
        if ((iter.heapFlags & 0x8000000000000000uLL) == 0) {
            env->FreeDb2Buffer(iter.heapBuf, kZoneOvrDbcPath, 255);
        }
        if ((query.capFlags & 0x8000000000000000uLL) == 0) {
            env->FreeDb2Buffer(query.bufPtr, kZoneOvrDbcPath, 255);
        }

        if (!matchedAny && currentOverride > 0) {
            env->ClearSlotOverride(static_cast<uint8_t>(slot));
        }
    }

    if (cacheCapFlags >= 0) {
        env->FreeTracked(cacheData, kZonePairTag, 4294967290uLL);
    }
}

} // namespace wow
