#include "wow/anim_replacement_set_load.h"

#include <cstring>

namespace wow {

namespace {

constexpr const char* kDbcTypesHeaderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kAnimReplSetSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\AnimReplacementSet.cpp";

uint32_t HashFnv1a32(const char* str) {
    uint32_t hash = 2166136261u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(str);
    while (*p != 0) {
        hash = 16777619u * (hash ^ *p);
        ++p;
    }
    return hash;
}

uint16_t ReadCompressedMaskField(
    AnimReplDb2Table* table,
    const uint8_t* record,
    int32_t (*getRecordBitfieldId)(AnimReplDb2Table*, const uint8_t*)) {
    AnimReplDb2Section* sec = table->section;
    const uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    if (sec != nullptr &&
        (recAddr - sec->baseAddr) < static_cast<uint64_t>(sec->recordSize * sec->recordCount)) {
        const AnimReplDb2FieldCompression* info = table->fieldInfo;
        const uint32_t bitOffset = info->bitOffsetOrDefault;
        const uint32_t bitWidth = info->bitWidth;
        switch (info->compressionType) {
            case 1: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                return static_cast<uint16_t>((raw << shiftL) >> shiftR);
            }
            case 2: {
                const uint64_t key64 = static_cast<uint64_t>(static_cast<int64_t>(getRecordBitfieldId(table, record)));
                const AnimReplDb2CommonMapSet* mapSet = table->commonMaps;
                const uint64_t cap = mapSet->capacity;
                const AnimReplDb2CommonSlot* slots = mapSet->slots;

                uint64_t h = key64 ^ (key64 >> 33);
                h *= 0xFF51AFD7ED558CCDuLL;
                h ^= (h >> 33);
                h *= 0xC4CEB9FE1A85EC53uLL;
                h ^= (h >> 33);

                uint64_t idx = (cap - 1) & h;
                uint64_t probe = 0;
                int32_t slotKey = slots[idx].key;
                const AnimReplDb2CommonSlot* found = &slots[idx];
                if (slotKey == -2) {
                    found = &slots[cap];
                } else {
                    const uint64_t hasTombstones = mapSet->hasTombstones;
                    while ((hasTombstones != 0 && slotKey == -3) ||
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
                if (found == &slots[cap]) {
                    return static_cast<uint16_t>(bitOffset);
                }
                return found->value;
            }
            case 3: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                const uint32_t palletIdx = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                return static_cast<uint16_t>(table->palletArrays[9][palletIdx]);
            }
            case 5: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - bitWidth - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                const uint32_t unsignedVal = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                const uint32_t signBit = 1u << (bitWidth - 1u);
                return static_cast<uint16_t>((signBit ^ unsignedVal) - signBit);
            }
            default:
                return 0;
        }
    }

    const uint32_t byteOff = table->meta->fieldOffsets[3];
    uint16_t plainVal = 0;
    std::memcpy(&plainVal, record + byteOff, sizeof(plainVal));
    return plainVal;
}

void ReleaseIterBuffers(
    AnimReplDb2QueryState& query,
    AnimReplDb2IterState& iter,
    const AnimReplSetEnv* env) {
    if (iter.heapFlags >= 0) {
        env->FreeDb2Buffer(iter.heapBuf, kDbcTypesHeaderPath, 255);
        iter.heapBuf = nullptr;
    }
    if (query.capacityFlags >= 0) {
        env->FreeDb2Buffer(query.bufferPtr, kDbcTypesHeaderPath, 255);
    }
}

void InitQuery(AnimReplDb2QueryState& query, uint32_t setId, void* tableHandle) {
    query.currentIdx = -1;
    query.setId = setId;
    query.bufferPtr = query.inlineBuf;
    query.count = 0;
    query.capacityFlags = static_cast<int64_t>(0x8000000000000400uLL);
    query.tableHandle = tableHandle;
    query.querySetId = setId;
}

} // namespace

// AnimReplacementSetLoadFromDb2 (REAL 0x14130A8A0, 3169B)
// Original source: Classic/Source/Object/ObjectClient/AnimReplacementSet.cpp
bool AnimReplacementSetLoadFromDb2(
    uint32_t setId,
    const void* db2SetRow,
    AnimReplSetRecord* existingRecord,
    const AnimReplSetEnv* env) {
    if (db2SetRow == nullptr || env == nullptr) {
        return false;
    }

    AnimReplDb2QueryState query{};
    AnimReplDb2IterState iter{};

    uint16_t primaryCount = 0;
    uint16_t secondaryCount = 0;
    uint32_t combinedMask = 0;

    InitQuery(query, setId, env->primaryTableHandle);
    env->BeginQuery(&query, &iter);
    if (iter.index != -1) {
        do {
            ++primaryCount;
            const uint8_t* rec = iter.cursor->vtable->GetRecord(iter.cursor, &iter.index);
            combinedMask |= ReadCompressedMaskField(env->GetPrimaryTable(), rec, env->GetRecordBitfieldId);
            iter.cursor->vtable->Next(iter.cursor, &iter.index);
        } while (iter.index != -1);
    }
    ReleaseIterBuffers(query, iter, env);

    InitQuery(query, setId, env->secondaryTableHandle);
    env->BeginQuery(&query, &iter);
    if (iter.index != -1) {
        do {
            ++secondaryCount;
            const uint8_t* rec = iter.cursor->vtable->GetRecord(iter.cursor, &iter.index);
            combinedMask |= ReadCompressedMaskField(env->GetSecondaryTable(), rec, env->GetRecordBitfieldId);
            iter.cursor->vtable->Next(iter.cursor, &iter.index);
        } while (iter.index != -1);
    }
    ReleaseIterBuffers(query, iter, env);

    if (primaryCount == 0 && secondaryCount == 0) {
        return false;
    }

    const uint32_t prevCount = *env->setCount;
    if (setId >= prevCount) {
        env->GrowSetArray(env->setCount, setId + 1);
        if (prevCount < setId + 1) {
            env->ZeroMemoryRange(
                (*env->setArray) + prevCount,
                0,
                sizeof(AnimReplSetRecord*) * static_cast<size_t>(setId + 1 - prevCount));
        }
    }

    const uint32_t srcHash = HashFnv1a32(kAnimReplSetSrcPath);
    const uint32_t srcPathLow = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kAnimReplSetSrcPath));

    AnimReplSetRecord* record = existingRecord;
    if (record == nullptr) {
        record = static_cast<AnimReplSetRecord*>(
            env->AllocTracked(sizeof(AnimReplSetRecord), 3, srcPathLow, srcHash, 253, 0));
        record->primaryCount = 0;
        record->secondaryCount = 0;
        record->combinedMask = 0;
        record->primary = nullptr;
        record->secondary = nullptr;
    }

    (*env->setArray)[static_cast<int32_t>(setId)] = record;
    record->setId = static_cast<uint16_t>(setId);
    record->flags = env->ReadSetFlags(db2SetRow);
    record->primaryCount = primaryCount;
    record->secondaryCount = secondaryCount;
    record->combinedMask = combinedMask;

    record->primary = static_cast<AnimReplEntry*>(
        env->AllocTracked(static_cast<uint32_t>(sizeof(AnimReplEntry)) * primaryCount, 3, srcPathLow, srcHash, 111, 0));
    record->primaryCount = 0;

    record->secondary = static_cast<AnimReplEntry*>(
        env->AllocTracked(static_cast<uint32_t>(sizeof(AnimReplEntry)) * secondaryCount, 3, srcPathLow, srcHash, 114, 0));
    record->secondaryCount = 0;

    InitQuery(query, setId, env->primaryTableHandle);
    env->BeginQuery(&query, &iter);
    while (iter.index != -1) {
        const uint8_t* rec = iter.cursor->vtable->GetRecord(iter.cursor, &iter.index);
        AnimReplEntry& dst = record->primary[record->primaryCount++];
        dst.animId = static_cast<int16_t>(env->ReadPrimaryAnimId(rec));
        dst.field04 = env->ReadPrimaryF4(rec);
        dst.field06 = env->ReadPrimaryF6(rec);
        dst.field08 = env->ReadPrimaryF8(rec);
        iter.cursor->vtable->Next(iter.cursor, &iter.index);
    }
    ReleaseIterBuffers(query, iter, env);

    InitQuery(query, setId, env->secondaryTableHandle);
    env->BeginQuery(&query, &iter);
    while (iter.index != -1) {
        const uint8_t* rec = iter.cursor->vtable->GetRecord(iter.cursor, &iter.index);
        AnimReplEntry& dst = record->secondary[record->secondaryCount++];
        dst.animId = static_cast<int16_t>(env->ReadSecondaryAnimId(rec));
        dst.field04 = env->ReadSecondaryF4(rec);
        dst.field06 = env->ReadSecondaryF6(rec);
        dst.field08 = env->ReadSecondaryF8(rec);
        iter.cursor->vtable->Next(iter.cursor, &iter.index);
    }
    ReleaseIterBuffers(query, iter, env);

    env->SortEntries(record->primary, record->primary + record->primaryCount, env->compareEntries);
    env->SortEntries(record->secondary, record->secondary + record->secondaryCount, env->compareEntries);
    return true;
}

} // namespace wow
