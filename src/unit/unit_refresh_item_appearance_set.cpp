#include "wow/unit.h"

#include <cstdint>

namespace {

constexpr uint64_t kHashMul1 = 0xFF51AFD7ED558CCDULL;
constexpr uint64_t kHashMul2 = 0xC4CEB9FE1A85EC53ULL;

struct ItemPairSlot {
    uint32_t itemId[2];
};

struct ItemAppearanceData {
    uint8_t pad00[0x18];
    ItemPairSlot* slots;
};

struct UnitAppearanceOwner {
    uint8_t pad00[0x20];
    uint8_t unitClass;
    uint8_t pad21[0x16F];
    ItemAppearanceData* appearance;
};

struct AppearanceRecordList {
    uint8_t pad00[0x08];
    void** records;
};

struct Db2FieldMeta {
    uint8_t pad00[0x38];
    int32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2Palette {
    uint8_t pad00[0x30];
    uint32_t* values;
};

struct Db2CommonEntry {
    int32_t key;
    uint32_t value;
};

struct Db2CommonData {
    uint8_t pad00[0x50];
    uint64_t capacity;
    Db2CommonEntry* entries;
    uint64_t pad60;
    uint64_t count;
};

struct Db2HotfixMap {
    uint8_t pad00[0x08];
    uint8_t* basePtr;
    uint8_t pad10[0x20];
    uint32_t stride;
    uint8_t pad34[0x0C];
    uint32_t count;
};

struct Db2RawView {
    uint8_t pad00[0x20];
    const uint32_t* meta;
};

struct Db2TableMeta {
    uint8_t pad00[0x08];
    Db2RawView* rawView;
    Db2FieldMeta* fieldMeta;
    uint8_t pad18[0x10];
    Db2Palette* palette;
    uint8_t pad30[0x28];
    Db2CommonData* commonData;
    uint8_t pad60[0xE0];
    Db2HotfixMap* hotfixMap;
};

static inline uint32_t ReadBitField(const uint8_t* rec, uint32_t bitOffset, uint32_t bitWidth) {
    const uint32_t shiftRight = 64U - bitWidth;
    const uint32_t shiftLeft = shiftRight - (bitOffset & 7U);
    const uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOffset >> 3));
    return static_cast<uint32_t>((raw << shiftLeft) >> shiftRight);
}

static inline uint64_t MixHash64(int64_t key) {
    uint64_t v = static_cast<uint64_t>(key);
    v ^= v >> 33;
    v *= kHashMul1;
    v ^= v >> 33;
    v *= kHashMul2;
    v ^= v >> 33;
    return v;
}

}  // namespace

extern "C" {
extern uint32_t g_unitClassFlags[256];  // 0x1427BD3C0

void sub_1412F4290(UnitAppearanceOwner* owner, uint32_t slotIndex);
const AppearanceRecordList* sub_141106BE0(uint32_t itemId, uint32_t* outCount);
Db2TableMeta* sub_14071CF80();
int32_t sub_140863740(Db2TableMeta* table, const void* rec);
uint16_t sub_14027C420(const void* rec);
uint32_t sub_14027DF70(const void* rec, uint32_t zero);
void sub_141769560(uint32_t value);
void sub_14165AF90(uint32_t a, uint32_t b, uint32_t c);
void sub_1401FE520();
}

// 0x1412E2900 (812B) - unit_refresh_item_appearance_set
void unit_refresh_item_appearance_set(UnitAppearanceOwner* owner, uint32_t slotIndex) {
    sub_1412F4290(owner, slotIndex);
    if ((g_unitClassFlags[owner->unitClass] & 0x20U) == 0) {
        return;
    }

    const ItemPairSlot* slot = &owner->appearance->slots[slotIndex];
    bool updated = false;

    for (uint32_t pass = 0; pass < 2; ++pass) {
        const uint32_t itemId = slot->itemId[pass];
        if (itemId == 0) {
            continue;
        }
        uint32_t recCount = 0;
        const AppearanceRecordList* list = sub_141106BE0(itemId, &recCount);
        for (uint32_t i = 0; i < recCount; ++i) {
            const uint8_t* rec = static_cast<const uint8_t*>(list->records[i]);
            if (rec == nullptr) {
                continue;
            }

            Db2TableMeta* table = sub_14071CF80();
            const Db2HotfixMap* hotfix = table->hotfixMap;
            uint32_t itemClass = 0;

            if (hotfix != nullptr &&
                static_cast<uint64_t>(rec - hotfix->basePtr) <
                    static_cast<uint64_t>(hotfix->count * hotfix->stride)) {
                const Db2FieldMeta* fm = table->fieldMeta;
                switch (fm->storageType) {
                    case 1:
                        itemClass = ReadBitField(rec, fm->bitOffset, fm->bitWidth);
                        break;
                    case 2: {
                        const int32_t key = sub_140863740(table, rec);
                        const Db2CommonData* common = sub_14071CF80()->commonData;
                        const uint64_t mask = common->capacity - 1;
                        uint64_t idx = MixHash64(static_cast<int64_t>(key)) & mask;
                        uint64_t step = 0;
                        bool found = false;
                        while (common->entries[idx].key != -2) {
                            if (common->count == 0) {
                                break;
                            }
                            if (common->entries[idx].key != -3 && common->entries[idx].key == key) {
                                itemClass = common->entries[idx].value;
                                found = true;
                                break;
                            }
                            ++step;
                            idx = (idx + step) & mask;
                        }
                        if (!found) {
                            itemClass = fm->bitOffset;
                        }
                        break;
                    }
                    case 3: {
                        const uint32_t palIdx = ReadBitField(rec, fm->bitOffset, fm->bitWidth);
                        itemClass = table->palette->values[palIdx];
                        break;
                    }
                    case 5: {
                        const uint32_t raw = ReadBitField(rec, fm->bitOffset, fm->bitWidth);
                        const uint32_t signBit = 1U << (fm->bitWidth - 1U);
                        itemClass = (raw ^ signBit) - signBit;
                        break;
                    }
                    default:
                        continue;
                }
            } else {
                const uint32_t off = table->rawView->meta[2];
                itemClass = *reinterpret_cast<const uint32_t*>(rec + off);
            }

            if (itemClass == 6U && sub_14027C420(rec) == 0x193U) {
                updated = true;
                sub_141769560(sub_14027DF70(rec, 0));
            }
        }
    }

    if (updated) {
        sub_14165AF90(0, 0, 0);
        sub_1401FE520();
    }
}
