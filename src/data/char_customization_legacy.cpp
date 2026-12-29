#include "wow/char_customization_legacy.h"

namespace wow {

extern void* g_db2ChrModelOptionsTable;
extern void* g_db2OptionChoicesTable;
extern void* g_db2ChoiceConversionsTable;

extern void            Db2BeginForeignKeyQuery(Db2ForeignKeyQuery* query, Db2ForeignKeyCursor* outCursor);
extern uint32_t        Db2GetOptionRecordId(const uint8_t* optionRecord);
extern uint32_t        Db2GetChoiceRecordId(const uint8_t* choiceRecord);
extern Db2StorageDesc* Db2GetChoiceStorage();
extern Db2StorageDesc* Db2GetConversionStorage();
extern int32_t         Db2GetRecordIdBitfield(Db2StorageDesc* storage, const uint8_t* rowBase);
extern uint8_t         CharCheckCustomizationReq(CharLegacyAppearance* appearance, uint32_t reqId, uint32_t flags, int64_t a4);
extern uint32_t        Db2GetConversionValue0(const uint8_t* convRow);
extern uint32_t        Db2GetConversionValue1(const uint8_t* convRow);
extern uint32_t        Db2GetConversionValue2(const uint8_t* convRow);
extern void            CharApplyLegacyCustomizationChoice(CharLegacyAppearance* appearance, uint32_t optionId, uint32_t choiceId);
extern void            Db2FreeBuffer(void* ptr, const char* file, int64_t line);

namespace {

constexpr uint64_t kInlineCapFlag = 0x8000000000000400ull;
constexpr uint64_t kInlineBitMask = 0x8000000000000000ull;
constexpr const char kDbcTypesHeader[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

uint64_t HashRecordId(int32_t recordId) {
    uint64_t k = static_cast<uint64_t>(static_cast<int64_t>(recordId));
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDull;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ull;
    return k ^ (k >> 33);
}

uint32_t ReadCompressedDb2Field(
    Db2StorageDesc* storage,
    const uint8_t* recordData,
    const uint8_t* rowBaseForId,
    uint32_t fieldIndex)
{
    Db2RecordBlock* block = storage->recordBlock;
    const uint64_t rowAddr = reinterpret_cast<uint64_t>(rowBaseForId);
    const bool inCompressedBlock =
        block != nullptr &&
        (rowAddr - block->recordBase) < static_cast<uint64_t>(block->recordCount * block->recordStride);

    if (!inCompressedBlock) {
        const uint32_t byteOff = storage->uncompressed->fieldOffsets[fieldIndex];
        return *reinterpret_cast<const uint32_t*>(rowBaseForId + byteOff);
    }

    const auto* meta = reinterpret_cast<const Db2CompressedFieldMeta*>(
        storage->fieldMetaBase + 8 + static_cast<size_t>(fieldIndex) * sizeof(Db2CompressedFieldMeta));

    switch (meta->storageType) {
        case 1: {
            const uint64_t raw = *reinterpret_cast<const uint64_t*>(recordData + (meta->bitOffset >> 3));
            const uint32_t shiftL = 64u - static_cast<uint8_t>(meta->bitSize) - (meta->bitOffset & 7u);
            const uint32_t shiftR = 64u - static_cast<uint8_t>(meta->bitSize);
            return static_cast<uint32_t>((raw << shiftL) >> shiftR);
        }
        case 2: {
            const int32_t recId = Db2GetRecordIdBitfield(storage, rowBaseForId);
            const Db2CommonDataMap& map = storage->commonMaps[fieldIndex];
            const uint64_t mask = map.bucketCount - 1;
            uint64_t slot = HashRecordId(recId) & mask;
            uint64_t probe = 0;
            while (true) {
                const Db2CommonHashEntry& e = map.entries[slot];
                if (e.key == -2) {
                    return meta->bitOffset; // default value
                }
                if (!(map.hasTombstone != 0 && e.key == -3) && e.key == recId) {
                    return e.value;
                }
                ++probe;
                slot = (slot + probe) & mask;
            }
        }
        case 3: {
            const uint64_t raw = *reinterpret_cast<const uint64_t*>(recordData + (meta->bitOffset >> 3));
            const uint32_t shiftL = 64u - static_cast<uint8_t>(meta->bitSize) - (meta->bitOffset & 7u);
            const uint32_t shiftR = 64u - static_cast<uint8_t>(meta->bitSize);
            const uint32_t palletIdx = static_cast<uint32_t>((raw << shiftL) >> shiftR);
            const uint32_t* pallet = storage->palletArrays[fieldIndex * 3];
            return pallet[palletIdx];
        }
        case 5: {
            const uint32_t bits = meta->bitSize;
            const uint64_t raw = *reinterpret_cast<const uint64_t*>(recordData + (meta->bitOffset >> 3));
            const uint32_t shiftL = 64u - bits - (meta->bitOffset & 7u);
            const uint32_t shiftR = 64u - static_cast<uint8_t>(bits);
            const uint32_t extracted = static_cast<uint32_t>((raw << shiftL) >> shiftR);
            const uint32_t signBit = 1u << (bits - 1u);
            return (extracted ^ signBit) - signBit;
        }
        default:
            return 0u;
    }
}

const uint8_t* CursorDerefRow(Db2ForeignKeyCursor* cursor) {
    using DerefFn = const uint8_t* (*)(void*, int32_t*);
    auto** vtbl = *reinterpret_cast<DerefFn**>(cursor->tableVtableObj);
    return vtbl[5](cursor->tableVtableObj, &cursor->currentId); // +0x28 = vtbl[5]
}

void CursorAdvance(Db2ForeignKeyCursor* cursor) {
    using NextFn = void (*)(void*, int32_t*);
    auto** vtbl = *reinterpret_cast<NextFn**>(cursor->tableVtableObj);
    vtbl[7](cursor->tableVtableObj, &cursor->currentId); // +0x38 = vtbl[7]
}

void ReleaseQueryBuffers(Db2ForeignKeyQuery* query, Db2ForeignKeyCursor* cursor, Db2ForeignKeyQuery* endSentinel) {
    if ((endSentinel->capacityFlags & kInlineBitMask) == 0) {
        Db2FreeBuffer(endSentinel->bufferPtr, kDbcTypesHeader, 255);
        endSentinel->bufferPtr = nullptr;
    }
    if ((cursor->capacityFlags & kInlineBitMask) == 0) {
        Db2FreeBuffer(cursor->bufferPtr, kDbcTypesHeader, 255);
        cursor->bufferPtr = nullptr;
    }
    if ((query->capacityFlags & kInlineBitMask) == 0) {
        Db2FreeBuffer(query->bufferPtr, kDbcTypesHeader, 255);
        query->bufferPtr = nullptr;
    }
}

} // namespace

// 0x1405FC940 (IDA 0x1405FBD40, 5,356 bytes) - WoW/Source/DB/DBCTypes.h
void CharCustomizationMatchLegacyOptions(
    int32_t chrModelId,
    CharLegacyAppearance* appearance,
    uint32_t flags,
    int32_t raceIdOverride)
{
    int32_t targetRaceId = (raceIdOverride > 0) ? raceIdOverride : appearance->raceId;

    Db2ForeignKeyQuery optQuery{};
    optQuery.index = -1;
    optQuery.foreignKey = chrModelId;
    optQuery.bufferPtr = optQuery.inlineStorage;
    optQuery.capacityFlags = kInlineCapFlag;
    optQuery.tablePtr = g_db2ChrModelOptionsTable;
    optQuery.keyCopy = chrModelId;

    Db2ForeignKeyCursor optCursor{};
    Db2BeginForeignKeyQuery(&optQuery, &optCursor);

    Db2ForeignKeyQuery optEnd{};
    optEnd.index = -1;
    optEnd.foreignKey = -1;
    optEnd.bufferPtr = optEnd.inlineStorage;
    optEnd.capacityFlags = kInlineCapFlag;
    optEnd.keyCopy = -1;

    while (optCursor.currentId != optEnd.index) {
        const uint8_t* optionRec = CursorDerefRow(&optCursor) + 4;
        const uint32_t optionId = Db2GetOptionRecordId(optionRec);

        Db2ForeignKeyQuery choiceQuery{};
        choiceQuery.index = -1;
        choiceQuery.foreignKey = static_cast<int32_t>(optionId);
        choiceQuery.bufferPtr = choiceQuery.inlineStorage;
        choiceQuery.capacityFlags = kInlineCapFlag;
        choiceQuery.tablePtr = g_db2OptionChoicesTable;
        choiceQuery.keyCopy = static_cast<int32_t>(optionId);

        Db2ForeignKeyCursor choiceCursor{};
        Db2BeginForeignKeyQuery(&choiceQuery, &choiceCursor);

        Db2ForeignKeyQuery choiceEnd{};
        choiceEnd.index = -1;
        choiceEnd.foreignKey = -1;
        choiceEnd.bufferPtr = choiceEnd.inlineStorage;
        choiceEnd.capacityFlags = kInlineCapFlag;
        choiceEnd.keyCopy = -1;

        Db2StorageDesc* choiceStorage = Db2GetChoiceStorage();

        while (choiceCursor.currentId != choiceEnd.index) {
            const uint8_t* choiceRow = CursorDerefRow(&choiceCursor);
            const uint8_t* choiceRec = choiceRow + 4;

            const uint32_t reqId = ReadCompressedDb2Field(choiceStorage, choiceRec, choiceRow, 3);
            if (CharCheckCustomizationReq(appearance, reqId, flags, 0) != 0) {
                const uint32_t choiceKey = ReadCompressedDb2Field(choiceStorage, choiceRec, choiceRow, 1);

                Db2ForeignKeyQuery convQuery{};
                convQuery.index = -1;
                convQuery.foreignKey = static_cast<int32_t>(choiceKey);
                convQuery.bufferPtr = convQuery.inlineStorage;
                convQuery.capacityFlags = kInlineCapFlag;
                convQuery.tablePtr = g_db2ChoiceConversionsTable;
                convQuery.keyCopy = static_cast<int32_t>(choiceKey);

                Db2ForeignKeyCursor convCursor{};
                Db2BeginForeignKeyQuery(&convQuery, &convCursor);

                Db2ForeignKeyQuery convEnd{};
                convEnd.index = -1;
                convEnd.foreignKey = -1;
                convEnd.bufferPtr = convEnd.inlineStorage;
                convEnd.capacityFlags = kInlineCapFlag;
                convEnd.keyCopy = -1;

                Db2StorageDesc* convStorage = Db2GetConversionStorage();

                while (convCursor.currentId != convEnd.index) {
                    const uint8_t* convRow = CursorDerefRow(&convCursor);

                    const int32_t rowRaceId = static_cast<int32_t>(ReadCompressedDb2Field(convStorage, convRow, convRow, 0));
                    if (rowRaceId == targetRaceId) {
                        const int32_t rowSex = static_cast<int32_t>(ReadCompressedDb2Field(convStorage, convRow, convRow, 1));
                        if (rowSex == static_cast<int32_t>(appearance->sex)) {
                            const int32_t depType = static_cast<int32_t>(ReadCompressedDb2Field(convStorage, convRow, convRow, 2));
                            bool matched = false;

                            switch (depType) {
                                case 1:
                                    matched = (Db2GetConversionValue0(convRow) == appearance->skinColor);
                                    break;
                                case 2:
                                    if (Db2GetConversionValue0(convRow) == appearance->faceId) {
                                        if (Db2GetConversionValue1(convRow) != 1u ||
                                            Db2GetConversionValue2(convRow) == appearance->skinColor) {
                                            matched = true;
                                        }
                                    }
                                    break;
                                case 3:
                                    matched = (Db2GetConversionValue0(convRow) == appearance->facialStyle);
                                    break;
                                case 4:
                                    matched = (Db2GetConversionValue0(convRow) == appearance->hairStyle);
                                    break;
                                case 5:
                                    matched = (Db2GetConversionValue0(convRow) == appearance->hairColor);
                                    break;
                                case 6:
                                case 7:
                                case 8: {
                                    const uint32_t varVal = ReadCompressedDb2Field(convStorage, convRow, convRow, 3);
                                    if (varVal == static_cast<uint32_t>(appearance->customDisplay[depType - 6])) {
                                        const uint32_t secType = ReadCompressedDb2Field(convStorage, convRow, convRow, 5);
                                        if (secType != 2u || Db2GetConversionValue2(convRow) == appearance->faceId) {
                                            matched = true;
                                        }
                                    }
                                    break;
                                }
                                default:
                                    break;
                            }

                            if (matched) {
                                const uint32_t resolvedChoiceId = Db2GetChoiceRecordId(choiceRec);
                                const uint32_t resolvedOptionId = Db2GetOptionRecordId(optionRec);
                                CharApplyLegacyCustomizationChoice(appearance, resolvedOptionId, resolvedChoiceId);
                            }
                        }
                    }
                    CursorAdvance(&convCursor);
                }

                ReleaseQueryBuffers(&convQuery, &convCursor, &convEnd);
            }

            CursorAdvance(&choiceCursor);
        }

        ReleaseQueryBuffers(&choiceQuery, &choiceCursor, &choiceEnd);
        CursorAdvance(&optCursor);
    }

    ReleaseQueryBuffers(&optQuery, &optCursor, &optEnd);
}

} // namespace wow
