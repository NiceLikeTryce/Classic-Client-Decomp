#include "wow/unit_client_init.h"

#include <cstring>

namespace wow {

namespace {

constexpr const char* kUnitClientSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";

uint32_t HashUnitSrcPath(const char* str) {
    uint32_t hash = 2166136261u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(str);
    while (*p != 0) {
        hash = 16777619u * (hash ^ *p);
        ++p;
    }
    return hash;
}

uint16_t ReadSlotValueField(
    UnitInitDb2Table* table,
    const uint8_t* record,
    int32_t (*getRecordBitfieldId)(UnitInitDb2Table*, const uint8_t*)) {
    const UnitInitDb2Section* sec = table->section;
    const uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    if (sec != nullptr &&
        (recAddr - sec->baseAddr) < static_cast<uint64_t>(sec->recordSize * sec->recordCount)) {
        const UnitInitDb2FieldDesc* info = table->fieldInfo;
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
                const UnitInitDb2CommonMaps* map = table->commonMaps;
                const uint64_t cap = map->capacity;
                const UnitInitDb2CommonSlot* slots = map->slots;

                uint64_t h = key64 ^ (key64 >> 33);
                h *= 0xFF51AFD7ED558CCDuLL;
                h ^= (h >> 33);
                h *= 0xC4CEB9FE1A85EC53uLL;
                h ^= (h >> 33);

                uint64_t idx = (cap - 1) & h;
                uint64_t probe = 0;
                int32_t slotKey = slots[idx].key;
                const UnitInitDb2CommonSlot* found = &slots[idx];
                if (slotKey == -2) {
                    found = &slots[cap];
                } else {
                    while ((map->hasTombstones != 0 && slotKey == -3) ||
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
                const uint32_t idx = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                return static_cast<uint16_t>(table->palletArrays[3][idx]);
            }
            case 5: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - bitWidth - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                const uint32_t val = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                const uint32_t signBit = 1u << (bitWidth - 1u);
                return static_cast<uint16_t>((signBit ^ val) - signBit);
            }
            default:
                return 0;
        }
    }

    const uint32_t byteOff = table->meta->fieldOffsets[1];
    uint16_t plainVal = 0;
    std::memcpy(&plainVal, record + byteOff, sizeof(plainVal));
    return plainVal;
}

UnitInitPoolAllocator* CreateUnitNamedPool(
    uint32_t elemSize,
    uint32_t chunkAlign,
    const char* poolName,
    uint32_t srcLine,
    uint32_t srcHash,
    uint32_t srcPathLow,
    const UnitClientInitEnv* env) {
    auto* pool = static_cast<UnitInitPoolAllocator*>(
        env->AllocTracked(sizeof(UnitInitPoolAllocator), 3, srcPathLow, srcHash, srcLine, 0));
    pool->vtable = env->basePoolVtable;
    pool->elementSize = 0;
    pool->field10 = 0;
    pool->field18 = 0;
    pool->debugName = nullptr;
    env->InitPoolBase(pool);
    pool->vtable = env->derivedPoolVtable;
    pool->debugName = poolName;
    pool->poolHandle = -1;
    pool->field30 = 0;
    pool->elementSize = elemSize;
    pool->poolHandle = env->RegisterMemoryPool(elemSize, chunkAlign, poolName, 3, 0);
    pool->vtable = env->derivedPoolVtable;
    pool->field30 = 0;
    return pool;
}

} // namespace

// UnitClientInitializeSubsystem (REAL 0x1412EFBE0, 3096B)
// Original source: Classic/Source/Object/ObjectClient/Unit_C.cpp
void* UnitClientInitializeSubsystem(
    UnitClientGlobalState* state,
    const UnitClientInitEnv* env) {
    if (state == nullptr || env == nullptr) {
        return nullptr;
    }

    for (size_t i = 0; i < env->handlerBindingCount; ++i) {
        if (env->handlerBindings[i].globalSlot != nullptr) {
            *env->handlerBindings[i].globalSlot = env->handlerBindings[i].handlerFn;
        }
    }

    for (size_t i = 0; i < env->db2CallbackCount; ++i) {
        env->RegisterDb2Callback(env->db2Callbacks[i].db2Table, env->db2Callbacks[i].callbackFn, 0);
    }

    for (size_t i = 0; i < 4; ++i) {
        if (env->InitEarlySubsystems[i] != nullptr) {
            env->InitEarlySubsystems[i]();
        }
    }

    std::memset(state->slotLookupTable, 0, sizeof(state->slotLookupTable));
    if (env->slotDb2 != nullptr) {
        uint8_t iterScratch[16]{};
        int32_t cursor = *env->BeginSlotDb2Iter(env->slotDb2, iterScratch);
        UnitInitDb2Table* slotTable = env->GetSlotDb2Table();
        while (cursor != -2) {
            const uint8_t* record = env->slotDb2->vtable->GetRecord(env->slotDb2, &cursor);
            const uint8_t slotIdx = env->ReadSlotIndex(record);
            if (slotIdx < 6u) {
                const uint16_t slotVal = ReadSlotValueField(slotTable, record, env->GetRecordBitfieldId);
                state->slotLookupTable[slotIdx] = slotVal;
            }
            env->slotDb2->vtable->Next(env->slotDb2, &cursor);
        }
    }

    state->resetFlagA = 0;
    state->initSeed = static_cast<uint32_t>(static_cast<uint64_t>(-907315842LL) - state->seedBaseOffset);
    std::memset(state->clearedBlocks, 0, sizeof(state->clearedBlocks));

    for (size_t i = 0; i < 7; ++i) {
        if (env->InitLateSubsystems[i] != nullptr) {
            env->InitLateSubsystems[i]();
        }
    }

    const uint32_t srcHash = HashUnitSrcPath(kUnitClientSrcPath);
    const uint32_t srcPathLow = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kUnitClientSrcPath));

    state->threatPool = CreateUnitNamedPool(88, 16, "Unit Threat", 11315, srcHash, srcPathLow, env);
    state->skinLerpPool = CreateUnitNamedPool(28, 2, "Skin Lerp", 11316, srcHash, srcPathLow, env);

    std::memset(state->tailClearedBlock, 0, sizeof(state->tailClearedBlock));
    state->flag8FF7C = 0;
    state->initializedFlag = 1;

    return env->derivedPoolVtable;
}

} // namespace wow
