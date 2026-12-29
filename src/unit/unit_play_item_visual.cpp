#include "wow/unit_play_item_visual.h"

#include <cmath>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kItemVisDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

uint32_t ReadDb2FieldValue(
    UnitItemVisDb2Table* table,
    const uint8_t* record,
    const UnitItemVisDb2FieldDesc& desc,
    size_t commonMapIndex,
    size_t palletIndex,
    size_t plainOffsetIndex,
    bool byteSized,
    int32_t (*getRecordBitfieldId)(UnitItemVisDb2Table*, const uint8_t*)) {
    const UnitItemVisDb2Section* sec = table->section;
    const uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    if (sec != nullptr &&
        (recAddr - sec->baseAddr) < static_cast<uint64_t>(sec->recordSize * sec->recordCount)) {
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
                const UnitItemVisDb2CommonMap& map = table->commonMaps[commonMapIndex];
                const uint64_t cap = map.capacity;
                const UnitItemVisDb2CommonSlot* slots = map.slots;

                uint64_t h = key64 ^ (key64 >> 33);
                h *= 0xFF51AFD7ED558CCDuLL;
                h ^= (h >> 33);
                h *= 0xC4CEB9FE1A85EC53uLL;
                h ^= (h >> 33);

                uint64_t idx = (cap - 1) & h;
                uint64_t probe = 0;
                int32_t slotKey = slots[idx].key;
                const UnitItemVisDb2CommonSlot* found = &slots[idx];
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
                if (found == &slots[cap]) {
                    return bitOffset;
                }
                return found->value;
            }
            case 3: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                const uint32_t idx = static_cast<uint32_t>((raw << shiftL) >> shiftR);
                return table->palletArrays[palletIndex][idx];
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

    const uint32_t offset = table->meta->fieldOffsets[plainOffsetIndex];
    if (byteSized) {
        return record[offset];
    }
    uint32_t val = 0;
    std::memcpy(&val, record + offset, sizeof(val));
    return val;
}

} // namespace

// UnitPlayItemVisualEvent (REAL 0x1413EC740, 3155B)
uint8_t UnitPlayItemVisualEvent(
    UnitItemVisHost* host,
    const UnitItemVisVec3* worldPos,
    int32_t eventId,
    int64_t /*unusedParam*/,
    void* transformSource,
    const UnitItemVisEnv* env) {
    if (host == nullptr || host->modelProvider == nullptr || worldPos == nullptr || env == nullptr) {
        return 0;
    }

    uint8_t playedAnyFlag = 0;
    const void* secondaryModel = host->modelProvider->vtable->GetItemModelRecord(host->modelProvider, 1);
    const void* primaryModel = host->modelProvider->vtable->GetItemModelRecord(host->modelProvider, 0);

    UnitItemVisQueryFlags visFlags{};

    for (int32_t slotIdx = 0; slotIdx < 2; ++slotIdx) {
        const void* modelRec = nullptr;
        if (slotIdx == 0) {
            if (primaryModel == nullptr) {
                continue;
            }
            modelRec = primaryModel;
        } else {
            if (secondaryModel == nullptr || secondaryModel == primaryModel) {
                return playedAnyFlag;
            }
            modelRec = secondaryModel;
        }

        const uint32_t modelId = env->ReadItemModelId(modelRec);

        UnitItemVisQuery query{};
        query.index = -1;
        query.itemModelId = modelId;
        query.bufPtr = query.inlineBuf;
        query.count = 0;
        query.capFlags = 0x8000000000000400uLL;
        query.tableHandle = env->itemVisualDb2Handle;
        query.queryModelId = modelId;

        UnitItemVisIter iter{};
        env->BeginQuery(&query, &iter);

        UnitItemVisQuery endMarker{};
        endMarker.index = -1;
        endMarker.bufPtr = endMarker.inlineBuf;
        endMarker.capFlags = 0x8000000000000400uLL;

        if (iter.index != -1) {
            UnitItemVisDb2Table* table = env->GetVisualTable();
            do {
                const uint8_t* rec = iter.cursor->vtable->GetRecord(iter.cursor, &iter.index);

                const uint8_t recFlags = static_cast<uint8_t>(ReadDb2FieldValue(
                    table, rec, table->fields->flagsField, 2, 6, 2, true, env->GetRecordBitfieldId));

                bool skipRecord = false;
                if ((recFlags & 1u) != 0) {
                    if ((visFlags.flags & 0x2000u) == 0) {
                        host->modelProvider->vtable->QueryVisualFlags(host->modelProvider, &visFlags);
                        if ((visFlags.flags & 0x2000u) == 0) {
                            skipRecord = true;
                        }
                    }
                    if (!skipRecord) {
                        const uint8_t hiByte = static_cast<uint8_t>((visFlags.flags >> 8) & 0xFFu);
                        if ((hiByte & 2u) == 0 && ((hiByte & 4u) == 0 || (hiByte & 8u) != 0)) {
                            skipRecord = true;
                        }
                    }
                }

                if (!skipRecord) {
                    const int32_t recEventId = static_cast<int32_t>(ReadDb2FieldValue(
                        table, rec, table->fields->eventField, 0, 0, 0, false, env->GetRecordBitfieldId));
                    if (recEventId == eventId) {
                        const uint32_t visualId = ReadDb2FieldValue(
                            table, rec, table->fields->visualField, 1, 3, 1, false, env->GetRecordBitfieldId);
                        if (env->HasSpellVisual(env->visualLookupTable, visualId)) {
                            const float* mat = env->GetTransformMatrix(transformSource);
                            const float fx = mat[8];
                            const float fy = mat[9];
                            const float fz = mat[10];
                            const float invLen = 1.0f / std::sqrt(fx * fx + fy * fy + fz * fz);

                            UnitItemVisRequest req{};
                            env->InitVisualRequest(&req, 0, 0, visualId, 1);
                            req.position = *worldPos;
                            if (req.hasPosition == 0) {
                                req.hasPosition = 1;
                            }
                            req.direction.x = fx * invLen;
                            req.direction.y = fy * invLen;
                            req.direction.z = fz * invLen;
                            if (req.hasDirection == 0) {
                                req.hasDirection = 1;
                            }
                            env->DispatchVisualRequest(host, &req);

                            const uint8_t postFlags = static_cast<uint8_t>(ReadDb2FieldValue(
                                table, rec, table->fields->flagsField, 2, 6, 2, true, env->GetRecordBitfieldId));
                            playedAnyFlag |= static_cast<uint8_t>(postFlags & 1u);

                            env->DestroyVisualRequest(&req);
                        }
                    }
                }

                iter.cursor->vtable->Next(iter.cursor, &iter.index);
            } while (iter.index != endMarker.index);
        }

        if ((endMarker.capFlags & 0x8000000000000000uLL) == 0) {
            env->FreeDb2Buffer(endMarker.bufPtr, kItemVisDbcTypesPath, 255);
            endMarker.bufPtr = nullptr;
        }
        if ((iter.heapFlags & 0x8000000000000000uLL) == 0) {
            env->FreeDb2Buffer(iter.heapBuf, kItemVisDbcTypesPath, 255);
            iter.heapBuf = nullptr;
        }
        if ((query.capFlags & 0x8000000000000000uLL) == 0) {
            env->FreeDb2Buffer(query.bufPtr, kItemVisDbcTypesPath, 255);
        }
    }

    return playedAnyFlag;
}

} // namespace wow
