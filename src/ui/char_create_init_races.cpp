#include "wow/char_create_init_races.h"

#include <cstring>

namespace wow {

extern uint8_t g_charCreateInitialized;
extern uint32_t g_charCreateStateFlags;
extern int32_t g_charCreateSelectedRace;
extern uint8_t g_charCreateFlagA;
extern uint8_t g_charCreateFlagB;
extern uint8_t g_charCreateFlagC;
extern CharCreateChoiceSlot* g_charCreateChoiceSlots[76];
extern CharCreateRaceIdArray g_charCreatePlayableRaceIds;
extern CharCreateDb2Table* g_charCreateFactionGroupDb2;
extern CharCreateDb2Table* g_charCreateChrRacesDb2;
extern void* g_charCreateFactionTemplateDb2;

extern CharCreateCallbackFn g_charCreateCallbackA;
extern CharCreateCallbackFn g_charCreateCallbackB;
extern CharCreateCallbackFn g_charCreateCallbackC;
extern CharCreateCallbackFn g_charCreateCallbackD;

extern int64_t CharCreateCbImplA();
extern int64_t CharCreateCbImplB();
extern int64_t CharCreateCbImplC();
extern int64_t CharCreateCbImplD();

extern void* CharCreateAllocMem(uint32_t size, int32_t category, const char* tag, int32_t hash, int32_t line, int32_t flags);
extern void CharCreateFreeMem(void* ptr, const char* tag, uint64_t line);
extern void CharCreateDeleteSized(void* ptr, uint64_t size);
extern int32_t* CharCreateDb2Begin(CharCreateDb2Table* db2, uint8_t* scratch);
extern int32_t CharCreateStrICmp(const char* a, const char* b);
extern uint8_t* CharCreateDb2GetRecord(void* db2, uint32_t id, uint64_t flags, uint8_t* scratch);
extern CharCreateDb2Storage* CharCreateGetFactionTemplateStorage();
extern CharCreateDb2Storage* CharCreateGetFactionGroupStorage();
extern int32_t CharCreateDb2GetRecordId(CharCreateDb2Storage* storage, const uint8_t* row);

namespace {

constexpr const char* kChoiceTag = ".?AUChrCustomizationOptionChoice@@";
constexpr const char* kIntArrayTag = ".H";
constexpr uint64_t kCharCreateFreeLine = 4294967290ULL;

inline uint64_t MurmurMix64(uint64_t k) {
    k ^= (k >> 33);
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= (k >> 33);
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= (k >> 33);
    return k;
}

inline int32_t HashTagFnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s));
        ++s;
    }
    return static_cast<int32_t>(h);
}

inline uint8_t ReadDb2ColumnU8(CharCreateDb2Storage* storage, const uint8_t* row, uint32_t colIdx, uint32_t rowByteBias) {
    const CharCreateDataBlock* block = storage->dataBlock;
    if (block && static_cast<uint64_t>(row - block->basePtr) < static_cast<uint64_t>(block->recordSize * block->recordCount)) {
        const CharCreateFieldMeta& field = storage->fields[colIdx];
        switch (field.storageType) {
            case 1: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + rowByteBias + (field.bitOffset >> 3));
                uint8_t bw = static_cast<uint8_t>(field.bitWidth);
                return static_cast<uint8_t>((raw << (64 - bw - (field.bitOffset & 7u))) >> (64 - bw));
            }
            case 2: {
                uint32_t recId = static_cast<uint32_t>(CharCreateDb2GetRecordId(storage, row));
                const CharCreateCommonMap& map = storage->commonMaps[colIdx];
                uint64_t cap = map.capacity;
                uint64_t mask = cap - 1;
                uint64_t idx = mask & MurmurMix64(static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(recId))));
                uint64_t step = 0;
                uint8_t* slot = map.entries + idx * 8;
                int32_t key = *reinterpret_cast<const int32_t*>(slot);
                if (key == -2) {
                    slot = map.entries + cap * 8;
                } else {
                    while ((map.hasTombstones && key == -3) || static_cast<uint32_t>(key) != recId) {
                        idx = mask & (++step + idx);
                        slot = map.entries + idx * 8;
                        key = *reinterpret_cast<const int32_t*>(slot);
                        if (key == -2) {
                            slot = map.entries + cap * 8;
                            break;
                        }
                    }
                }
                if (slot == map.entries + cap * 8) {
                    return static_cast<uint8_t>(field.bitOffset);
                }
                return slot[4];
            }
            case 3: {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + rowByteBias + (field.bitOffset >> 3));
                uint8_t bw = static_cast<uint8_t>(field.bitWidth);
                uint32_t palletIdx = static_cast<uint32_t>((raw << (64 - bw - (field.bitOffset & 7u))) >> (64 - bw));
                return static_cast<uint8_t>(storage->pallets[colIdx].values[palletIdx]);
            }
            case 5: {
                uint32_t bw = field.bitWidth;
                uint64_t raw = *reinterpret_cast<const uint64_t*>(row + rowByteBias + (field.bitOffset >> 3));
                uint64_t bits = (raw << (64 - bw - (field.bitOffset & 7u))) >> (64 - static_cast<uint8_t>(bw));
                uint32_t signBit = 1u << (bw - 1);
                return static_cast<uint8_t>((bits ^ signBit) - signBit);
            }
            default:
                return 0;
        }
    }
    return row[storage->uncompressedMeta->fieldOffsets[colIdx]];
}

inline void AppendRaceId(int32_t raceId) {
    uint64_t count = g_charCreatePlayableRaceIds.count;
    uint64_t cap = static_cast<uint64_t>(g_charCreatePlayableRaceIds.capAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
    if (count == cap) {
        uint64_t grow = (static_cast<uint64_t>(g_charCreatePlayableRaceIds.capAndFlags) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        if (grow == 0) grow = 1;
        uint64_t newCap = cap + grow;
        auto* newBuf = static_cast<int32_t*>(
            CharCreateAllocMem(static_cast<uint32_t>(4 * newCap), 11, kIntArrayTag, HashTagFnv1a(kIntArrayTag), -6, 0));
        if (count != 0) {
            std::memcpy(newBuf, g_charCreatePlayableRaceIds.data, static_cast<size_t>(count) * sizeof(int32_t));
        }
        if (g_charCreatePlayableRaceIds.capAndFlags >= 0 && g_charCreatePlayableRaceIds.data) {
            CharCreateFreeMem(g_charCreatePlayableRaceIds.data, kIntArrayTag, kCharCreateFreeLine);
        }
        g_charCreatePlayableRaceIds.data = newBuf;
        g_charCreatePlayableRaceIds.capAndFlags = static_cast<int64_t>(newCap & 0x7FFFFFFFFFFFFFFFULL);
    }
    g_charCreatePlayableRaceIds.data[g_charCreatePlayableRaceIds.count++] = raceId;
}

} // namespace

CharCreateCallbackFn CharCreateInitializeRaceLists() {
    if (g_charCreateInitialized != 0) {
        return nullptr;
    }

    g_charCreateStateFlags = 0;
    g_charCreateInitialized = 1;
    g_charCreateSelectedRace = -1;
    g_charCreateFlagA = 0;
    g_charCreateFlagB = 1;
    g_charCreateFlagC = 0;

    for (size_t i = 0; i < 76; ++i) {
        CharCreateChoiceSlot* slot = g_charCreateChoiceSlots[i];
        if (slot) {
            if (slot->capAndFlags >= 0) {
                CharCreateFreeMem(slot->choicesData, kChoiceTag, kCharCreateFreeLine);
                slot->choicesData = nullptr;
            }
            CharCreateDeleteSized(slot, sizeof(CharCreateChoiceSlot));
        }
        g_charCreateChoiceSlots[i] = nullptr;
    }

    g_charCreatePlayableRaceIds.count = 0;
    const char* groupNames[3] = {"Alliance", "Horde", "Player"};

    for (int32_t groupIdx = 0; groupIdx < 3; ++groupIdx) {
        if (!g_charCreateFactionGroupDb2) {
            continue;
        }
        uint8_t scratchA = 0;
        int32_t fgIter = *CharCreateDb2Begin(g_charCreateFactionGroupDb2, &scratchA);
        uint8_t* matchedGroupRow = nullptr;
        while (fgIter != -2) {
            uint8_t* row = g_charCreateFactionGroupDb2->vtbl->getRow(g_charCreateFactionGroupDb2, &fgIter);
            int32_t nameOff = *reinterpret_cast<const int32_t*>(row);
            const char* name = (nameOff != 0) ? reinterpret_cast<const char*>(row + nameOff) : "";
            if (CharCreateStrICmp(name, groupNames[groupIdx]) == 0) {
                matchedGroupRow = row;
                break;
            }
            g_charCreateFactionGroupDb2->vtbl->next(g_charCreateFactionGroupDb2, &fgIter);
        }

        if (!matchedGroupRow || !g_charCreateChrRacesDb2) {
            continue;
        }

        uint8_t scratchB = 0;
        int32_t raceIter = *CharCreateDb2Begin(g_charCreateChrRacesDb2, &scratchB);
        while (raceIter != -2) {
            uint8_t* raceRow = g_charCreateChrRacesDb2->vtbl->getRow(g_charCreateChrRacesDb2, &raceIter);
            uint32_t raceFlags = *reinterpret_cast<const uint32_t*>(raceRow + 60);
            if ((raceFlags & 0x201u) == 0 && (raceFlags & 0x1000000u) == 0) {
                int16_t factionId = *reinterpret_cast<const int16_t*>(raceRow + 196);
                uint8_t scratchC = 0;
                uint8_t* ftRow = CharCreateDb2GetRecord(
                    &g_charCreateFactionTemplateDb2, static_cast<uint32_t>(static_cast<int32_t>(factionId)), 0, &scratchC);
                if (ftRow) {
                    uint8_t factionGroupMask = ReadDb2ColumnU8(CharCreateGetFactionTemplateStorage(), ftRow, 2, 0);
                    uint8_t maskBit = ReadDb2ColumnU8(CharCreateGetFactionGroupStorage(), matchedGroupRow, 3, 8);
                    uint8_t groupBit = static_cast<uint8_t>(1u << maskBit);
                    bool match = (groupIdx == 2)
                        ? (factionGroupMask == groupBit)
                        : ((factionGroupMask & groupBit) != 0);
                    if (match) {
                        int32_t raceId = g_charCreateChrRacesDb2->vtbl->getRowId(g_charCreateChrRacesDb2, &raceIter);
                        AppendRaceId(raceId);
                    }
                }
            }
            g_charCreateChrRacesDb2->vtbl->next(g_charCreateChrRacesDb2, &raceIter);
        }
    }

    g_charCreateCallbackA = &CharCreateCbImplA;
    g_charCreateCallbackB = &CharCreateCbImplB;
    g_charCreateCallbackC = &CharCreateCbImplC;
    g_charCreateCallbackD = &CharCreateCbImplD;
    return g_charCreateCallbackD;
}

} // namespace wow
