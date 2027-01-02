#include "wow/ui.h"

extern "C" {
extern const int32_t* g_packedFieldOff_14270d420; // 0x14270d420
extern const int32_t* g_packedFieldOff_14271ab00; // 0x14271ab00
extern uint8_t* sub_14075EF50(); // 0x14075ef50
extern uint8_t* sub_1407893B0(); // 0x1407893b0
}

namespace {
struct PackedFieldTable {
    uint8_t pad00[0x08];
    uintptr_t basePtr;   // +0x08
    uint8_t pad10[0x20];
    uint32_t rowSize;    // +0x30
    uint8_t pad34[0x0c];
    uint32_t rowCount;   // +0x40
};

struct PackedFieldDesc {
    uint8_t pad00[0x08];
    uint32_t type;       // +0x08
    uint32_t bitOffset;  // +0x0c
    uint32_t bitWidth;   // +0x10
};

struct PackedFieldMeta {
    uint8_t pad00[0x10];
    const PackedFieldDesc* field;  // +0x10
    uint8_t pad18[0x28];
    const uint32_t* const* slot;   // +0x40
    uint8_t pad48[0xf8];
    const PackedFieldTable* table; // +0x140
};
} // namespace

static uint32_t ReadPackedFieldDword(uintptr_t rec, uint32_t col, uint8_t* (*getMeta)(), const int32_t* offPtr) {
    auto* meta = reinterpret_cast<PackedFieldMeta*>(getMeta());
    const PackedFieldTable* table = meta->table;
    if (table != nullptr) {
        uint32_t span = table->rowCount * table->rowSize;
        if (rec - table->basePtr < span) {
            const PackedFieldDesc* field = reinterpret_cast<PackedFieldMeta*>(getMeta())->field;
            if (field->type != 4u) {
                return 0u;
            }
            uint32_t bitOffset = field->bitOffset;
            uint32_t shiftR = 0x40u - field->bitWidth;
            uint32_t shiftL = shiftR - (bitOffset & 7u);
            uint64_t val = *reinterpret_cast<const uint64_t*>(rec + (bitOffset >> 3));
            val = (val << shiftL) >> shiftR;
            const uint32_t* arr = *reinterpret_cast<PackedFieldMeta*>(getMeta())->slot;
            return arr[static_cast<uint32_t>(val) * 4u + col];
        }
    }
    return *reinterpret_cast<const uint32_t*>(rec + static_cast<intptr_t>(*offPtr) + static_cast<size_t>(col) * 4u);
}

// 0x1412aa8a0 (187B) - unit_read_packed_field_1412aa8a0
extern "C" uint32_t sub_1412AA8A0(uintptr_t rec, uint32_t col) {
    return ReadPackedFieldDword(rec, col, &sub_14075EF50, g_packedFieldOff_14270d420);
}

// 0x1419fc390 (187B) - ui_read_packed_field_1419fc390
extern "C" uint32_t sub_1419FC390(uintptr_t rec, uint32_t col) {
    return ReadPackedFieldDword(rec, col, &sub_1407893B0, g_packedFieldOff_14271ab00);
}
