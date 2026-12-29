#include "wow/positioner_load_path.h"

#include <cstring>

namespace wow {

namespace {

uint32_t ReadWaypointField(
    PosPathDb2Table* table,
    const uint8_t* record,
    size_t fieldIdx,
    int32_t (*getRecordBitfieldId)(PosPathDb2Table*, const uint8_t*)) {
    const PosPathDb2Section* sec = table->section;
    const uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    if (sec != nullptr &&
        (recAddr - sec->baseAddr) < static_cast<uint64_t>(sec->recordSize * sec->recordCount)) {
        const PosPathDb2FieldDesc& desc = table->fields->entries[fieldIdx];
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
                const PosPathDb2CommonMap& map = table->commonMaps[fieldIdx];
                const uint64_t cap = map.capacity;
                const PosPathDb2CommonSlot* slots = map.slots;

                uint64_t h = key64 ^ (key64 >> 33);
                h *= 0xFF51AFD7ED558CCDuLL;
                h ^= (h >> 33);
                h *= 0xC4CEB9FE1A85EC53uLL;
                h ^= (h >> 33);

                uint64_t idx = (cap - 1) & h;
                uint64_t probe = 0;
                int32_t slotKey = slots[idx].key;
                const PosPathDb2CommonSlot* found = &slots[idx];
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

// PositionerLoadPathFromDb2 (REAL 0x1409D0800, 3076B)
uint64_t PositionerLoadPathFromDb2(
    PosPathState* state,
    uint32_t positionerId,
    const uint8_t* positionerRow,
    const uint8_t* waypointRow,
    float startParam,
    float endParam,
    const PosPathLoadEnv* env) {
    if (state == nullptr || env == nullptr) {
        return 0;
    }

    uint8_t scratch[16]{};
    const uint8_t* posRow = positionerRow;
    if (posRow == nullptr) {
        posRow = env->LookupDb2(env->positionerDb2, positionerId, 0, scratch);
        if (posRow == nullptr) {
            state->statusFlags |= 4u;
            return 0;
        }
    }

    const uint8_t* curWp = waypointRow;
    if (curWp == nullptr) {
        const uint16_t initWpId = env->ReadInitialWaypointId(posRow);
        curWp = env->LookupDb2(env->waypointDb2, initWpId, 0, scratch);
        if (curWp == nullptr) {
            state->statusFlags |= 4u;
            return 0;
        }
    }

    float maxTimeParam = env->ReadBaseOffset(posRow);
    const uint8_t posFlags = env->ReadPositionerFlags(posRow);
    const float scaleFactor = ((posFlags & 2u) != 0) ? 1.0f : ((endParam - startParam) * 0.01f);
    float lastSampleTime = startParam;

    PosPathDb2Table* wpTable = env->GetWaypointDb2Table();
    bool abortedMissingPrimaryCurve = false;

    while (curWp != nullptr) {
        const float wpTime = env->ReadWaypointTime(curWp);
        if (maxTimeParam <= wpTime) {
            maxTimeParam = wpTime;
        }
        lastSampleTime = scaleFactor * maxTimeParam + startParam;

        const uint32_t curve1Id = ReadWaypointField(wpTable, curWp, 2, env->GetRecordBitfieldId);
        const auto* curve1 = reinterpret_cast<const PosPathCurveRecord*>(
            env->LookupDb2(env->curveDb2, curve1Id, 0, scratch));
        if (curve1 == nullptr) {
            abortedMissingPrimaryCurve = true;
            break;
        }
        if (curve1->pointCount > 12u) {
            state->statusFlags |= 4u;
        } else {
            env->AddCurveTrack(state, curve1, 1, lastSampleTime);
        }

        const uint32_t curve2Id = ReadWaypointField(wpTable, curWp, 3, env->GetRecordBitfieldId);
        const auto* curve2 = reinterpret_cast<const PosPathCurveRecord*>(
            env->LookupDb2(env->curveDb2, curve2Id, 0, scratch));
        if (curve2 != nullptr && curve2->pointCount != 0) {
            if (curve2->pointCount > 16u) {
                state->statusFlags |= 4u;
            } else {
                env->AddCurveTrack(state, curve2, 2, lastSampleTime);
            }
        } else {
            state->trackFlags |= 0x1000u;
        }

        const uint32_t curve3Id = ReadWaypointField(wpTable, curWp, 4, env->GetRecordBitfieldId);
        const auto* curve3 = reinterpret_cast<const PosPathCurveRecord*>(
            env->LookupDb2(env->curveDb2, curve3Id, 0, scratch));
        if (curve3 != nullptr && curve3->pointCount != 0) {
            if (curve3->pointCount == 1u) {
                state->trackFlags |= 0x4000u;
            } else if (curve3->pointCount > 16u) {
                state->statusFlags |= 4u;
            } else {
                env->AddCurveTrack(state, curve3, 4, lastSampleTime);
            }
        } else {
            state->trackFlags |= 0x2000u;
        }

        const uint32_t nextWpId = ReadWaypointField(wpTable, curWp, 0, env->GetRecordBitfieldId);
        if (nextWpId == 0) {
            break;
        }
        curWp = env->LookupDb2(env->waypointDb2, nextWpId, 0, scratch);
    }

    if (abortedMissingPrimaryCurve) {
        state->statusFlags |= 4u;
        return 0;
    }

    const uint8_t finalFlags = env->ReadPositionerFlags(posRow);
    if ((finalFlags & 2u) != 0) {
        const uint32_t startMs = state->startTimeMs;
        const uint32_t computedEndMs = startMs + static_cast<uint32_t>(static_cast<int32_t>(lastSampleTime * 1000.0f));
        if (computedEndMs > state->endTimeMs) {
            state->endTimeMs = computedEndMs;
            uint32_t activeBit = 0;
            if (startMs != 0 && computedEndMs > startMs) {
                activeBit = 0x20000u;
            }
            state->trackFlags = (state->trackFlags & ~0x20000u) | activeBit;
        }
    }

    return finalFlags;
}

} // namespace wow
