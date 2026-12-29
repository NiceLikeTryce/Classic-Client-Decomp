#include "wow/composite_spell_visual_build.h"

#include <cstring>

namespace wow {

namespace {

constexpr const char* kIterDataTypeTag = ".?AUiterData@iterator@CompositeSpellVisual@@";

int32_t ReadCompDb2Field(
    CompSpellVisDb2Table* table,
    const uint8_t* record,
    size_t fieldIdx,
    int32_t (*getRecordBitfieldId)(CompSpellVisDb2Table*, const uint8_t*)) {
    const CompSpellVisDb2Section* sec = table->section;
    const uintptr_t recAddr = reinterpret_cast<uintptr_t>(record);
    if (sec != nullptr &&
        (recAddr - sec->baseAddr) < static_cast<uint64_t>(sec->recordSize * sec->recordCount)) {
        const CompSpellVisDb2FieldDesc& desc = table->fields->entries[fieldIdx];
        const uint32_t bitOffset = desc.bitOffsetOrDefault;
        const uint32_t bitWidth = desc.bitWidth;
        switch (desc.compressionType) {
            case 1: {
                uint64_t raw = 0;
                std::memcpy(&raw, record + (bitOffset >> 3), sizeof(raw));
                const uint32_t shiftL = 64u - static_cast<uint8_t>(bitWidth) - (bitOffset & 7u);
                const uint32_t shiftR = 64u - static_cast<uint8_t>(bitWidth);
                return static_cast<int32_t>((raw << shiftL) >> shiftR);
            }
            case 2: {
                const uint64_t key64 = static_cast<uint64_t>(static_cast<int64_t>(getRecordBitfieldId(table, record)));
                const CompSpellVisDb2CommonMap& map = table->commonMaps[fieldIdx];
                const uint64_t cap = map.capacity;
                const CompSpellVisDb2CommonSlot* slots = map.slots;

                uint64_t h = key64 ^ (key64 >> 33);
                h *= 0xFF51AFD7ED558CCDuLL;
                h ^= (h >> 33);
                h *= 0xC4CEB9FE1A85EC53uLL;
                h ^= (h >> 33);

                uint64_t idx = (cap - 1) & h;
                uint64_t probe = 0;
                int32_t slotKey = slots[idx].key;
                const CompSpellVisDb2CommonSlot* found = &slots[idx];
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
                    return static_cast<int32_t>(bitOffset);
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
                return static_cast<int32_t>((signBit ^ val) - signBit);
            }
            default:
                return 0;
        }
    }

    const uint32_t byteOff = table->meta->fieldOffsets[fieldIdx];
    int32_t val = 0;
    std::memcpy(&val, record + byteOff, sizeof(val));
    return val;
}

} // namespace

// CompositeSpellVisualBuildEntries (REAL 0x1410FEA50, 3101B)
uint64_t CompositeSpellVisualBuildEntries(
    CompSpellVisHost* host,
    const void* /*unusedParam*/,
    const void* sourceCtx,
    const CompSpellVisEnv* env) {
    if (host == nullptr || env == nullptr) {
        return 0;
    }

    CompSpellVisFilter filter{};
    env->InitFilter(&filter, host, sourceCtx);

    CompSpellVisQueryRange range{};
    env->BuildRange(&range, &filter, 4, 4, host->visualPoolA, host->visualPoolB, 1);

    CompSpellVisIter curIter{};
    CompSpellVisIter endIter{};
    env->GetBeginIter(&range, &curIter);
    env->GetEndIter(&range, &endIter);

    CompSpellVisDb2Table* db2Table = env->GetDb2Table();
    uint64_t lastIdx = curIter.index;

    while (curIter.index != endIter.index) {
        const CompSpellVisIterData& item = curIter.items[static_cast<int32_t>(curIter.index)];
        const int32_t kitVal = env->ReadKitField(item.db2Record);

        CompSpellVisTempDesc tempDesc{};
        env->InitTempVisualDesc(&tempDesc, host, item.visualId, kitVal, 14);
        tempDesc.guid = item.guid;

        const int32_t extraField = env->ReadExtraField(item.db2Record);
        const int32_t field4 = ReadCompDb2Field(db2Table, item.db2Record, 4, env->GetRecordBitfieldId);
        const int32_t field3 = ReadCompDb2Field(db2Table, item.db2Record, 3, env->GetRecordBitfieldId);
        const int32_t field2 = ReadCompDb2Field(db2Table, item.db2Record, 2, env->GetRecordBitfieldId);
        const int32_t field1 = ReadCompDb2Field(db2Table, item.db2Record, 1, env->GetRecordBitfieldId);
        const int32_t field0 = ReadCompDb2Field(db2Table, item.db2Record, 0, env->GetRecordBitfieldId);

        CompSpellVisSubmitRecord submit{};
        submit.guid = item.guid;
        env->CopyVisualDesc(submit.visualDesc, &tempDesc);
        env->InitStateHeader(&submit.stateHeader);
        submit.flags &= static_cast<uint8_t>(~1u);
        submit.field0 = field0;
        submit.field1 = field1;
        submit.field2 = field2;
        submit.field3 = field3;
        submit.field4 = field4;
        submit.field5 = extraField;

        env->SubmitEntry(host, &submit);
        env->DestroyVisualDesc(submit.visualDesc);
        env->DestroyVisualDesc(&tempDesc);

        env->AdvanceIter(&curIter);
        lastIdx = curIter.index;
    }

    if (endIter.heapFlags >= 0) {
        env->FreeIterBuffer(endIter.items, kIterDataTypeTag, 4294967290uLL);
        endIter.items = nullptr;
    }
    if (curIter.heapFlags >= 0) {
        env->FreeIterBuffer(curIter.items, kIterDataTypeTag, 4294967290uLL);
        curIter.items = nullptr;
    }
    if (range.heapFlags >= 0) {
        env->FreeIterBuffer(range.heapBuf, kIterDataTypeTag, 4294967290uLL);
    }

    return lastIdx;
}

} // namespace wow
