// 0x1412B8600 (469B) - Unit_CheckItemSubclassConstraints  [real=0x1412B8600]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitEquipEntry {
    uint8_t pad00[0x88];
    uint32_t constraintId;
    uint8_t pad8C[0x24];
};
static_assert(sizeof(UnitEquipEntry) == 0xB0, "UnitEquipEntry size");
static_assert(offsetof(UnitEquipEntry, constraintId) == 0x88, "constraintId offset");

struct UnitEquipOwner {
    uint8_t pad00[0x1B78];
    uint32_t equipCount;
    uint8_t pad1B7C[0x8C];
    UnitEquipEntry equips[1];
    uint8_t pad1CB8[0xCAD8];
    uint8_t stateFlags[6];
};
static_assert(offsetof(UnitEquipOwner, equipCount) == 0x1B78, "equipCount offset");
static_assert(offsetof(UnitEquipOwner, equips) == 0x1C08, "equips offset");
static_assert(offsetof(UnitEquipOwner, stateFlags) == 0xE790, "stateFlags offset");

struct UnitConstraintRowList {
    uint8_t pad00[0x08];
    const uint8_t* const* rows;
};
static_assert(offsetof(UnitConstraintRowList, rows) == 0x08, "rows offset");

struct UnitDb2BitField {
    uint8_t pad00[0x248];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};
static_assert(offsetof(UnitDb2BitField, storageType) == 0x248, "storageType offset");
static_assert(offsetof(UnitDb2BitField, bitOffset) == 0x24C, "bitOffset offset");
static_assert(offsetof(UnitDb2BitField, bitWidth) == 0x250, "bitWidth offset");

struct UnitDb2PageTable {
    uint8_t pad00[0x08];
    const uint8_t* basePtr;
    uint8_t pad10[0x20];
    uint32_t recordSize;
    uint8_t pad34[0x0C];
    uint32_t recordCount;
};
static_assert(offsetof(UnitDb2PageTable, basePtr) == 0x08, "basePtr offset");
static_assert(offsetof(UnitDb2PageTable, recordSize) == 0x30, "recordSize offset");
static_assert(offsetof(UnitDb2PageTable, recordCount) == 0x40, "recordCount offset");

struct UnitDb2Palette {
    uint8_t pad00[0xC0];
    const uint32_t* values;
};
static_assert(offsetof(UnitDb2Palette, values) == 0xC0, "values offset");

struct UnitDb2Meta {
    uint8_t pad00[0x10];
    const UnitDb2BitField* fields;
    uint8_t pad18[0x28];
    const UnitDb2Palette* palette;
    uint8_t pad48[0xF8];
    const UnitDb2PageTable* pageTable;
};
static_assert(offsetof(UnitDb2Meta, fields) == 0x10, "fields offset");
static_assert(offsetof(UnitDb2Meta, palette) == 0x40, "palette offset");
static_assert(offsetof(UnitDb2Meta, pageTable) == 0x140, "pageTable offset");

struct UnitFallbackFieldDesc {
    uint8_t pad00[0x60];
    int32_t fieldOffset;
};
static_assert(offsetof(UnitFallbackFieldDesc, fieldOffset) == 0x60, "fieldOffset offset");

extern "C" {
extern const UnitFallbackFieldDesc* g_unitConstraintFallbackMeta;
uint32_t sub_14110C2E0();
void* sub_142373BE0(uint32_t itemId, uint32_t contextId);
uint8_t sub_1412AB6A0(void* itemRec);
const UnitConstraintRowList* sub_141106BE0(uint32_t constraintId, uint32_t* outCount);
const UnitDb2Meta* sub_14071CF80();
int16_t sub_14027C420(const uint8_t* row);
}

}  // namespace

uint8_t Unit_CheckItemSubclassConstraints(const UnitEquipOwner* owner, uint32_t itemId) {
    uint32_t contextId = sub_14110C2E0();
    if (itemId == 0) {
        return 1;
    }

    void* itemRec = sub_142373BE0(itemId, contextId);
    if (itemRec == nullptr || (sub_1412AB6A0(itemRec) & 1u) == 0) {
        return 0;
    }

    uint8_t flag0 = owner->stateFlags[0];
    if ((flag0 & 0x80u) == 0 && (owner->stateFlags[5] & 0x20u) == 0 && (flag0 & 0x20u) == 0) {
        return 1;
    }

    uint32_t mask = 0;
    for (uint32_t i = 0; i < owner->equipCount; ++i) {
        uint32_t rowCount = 0;
        const UnitConstraintRowList* list =
            sub_141106BE0(owner->equips[i].constraintId, &rowCount);
        for (uint32_t j = 0; j < rowCount; ++j) {
            const uint8_t* row = list->rows[j];
            if (row == nullptr) {
                continue;
            }

            uint32_t value = 0;
            const UnitDb2PageTable* page = sub_14071CF80()->pageTable;
            if (page != nullptr &&
                static_cast<uint64_t>(row - page->basePtr) <
                    static_cast<uint64_t>(page->recordCount * page->recordSize)) {
                const UnitDb2BitField* field = sub_14071CF80()->fields;
                if (field->storageType == 4) {
                    uint32_t shiftLeft = 64u - field->bitWidth;
                    uint32_t bitOff = field->bitOffset;
                    uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
                    uint64_t idx = (raw << (shiftLeft - (bitOff & 7u))) >> shiftLeft;
                    value = sub_14071CF80()->palette->values[idx * 2];
                }
            } else {
                int32_t off = g_unitConstraintFallbackMeta->fieldOffset;
                value = *reinterpret_cast<const uint32_t*>(row + off);
            }

            int32_t kind = sub_14027C420(list->rows[j]);
            if (kind == 0x25) {
                if (value == 0x44u) {
                    return 0;
                }
            } else if (kind == 0x27) {
                mask |= value;
                if (mask == 0x7Fu) {
                    return 0;
                }
            } else if (kind == 0x4D) {
                if (value == 0x1Au) {
                    return 0;
                }
            }
        }
    }

    return 1;
}
