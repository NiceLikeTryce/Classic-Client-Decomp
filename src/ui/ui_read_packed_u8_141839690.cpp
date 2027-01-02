#include "wow/ui.h"

extern "C" {
extern const int32_t* g_packedFieldOff_142714970; // 0x142714970
extern uint8_t* sub_1407768B0(); // 0x1407768b0
}

namespace {
struct PackedU8Table {
    uint8_t pad00[0x08];
    uintptr_t basePtr;
    uint8_t pad10[0x20];
    uint32_t rowSize;
    uint8_t pad34[0x0c];
    uint32_t rowCount;
};
struct PackedU8Field {
    uint8_t pad00[0x08];
    uint32_t type;
    uint32_t bitOffset;
    uint32_t bitWidth;
};
struct PackedU8Meta {
    uint8_t pad00[0x10];
    const PackedU8Field* field;
    uint8_t pad18[0x28];
    const uint8_t* const* slot;
    uint8_t pad48[0xf8];
    const PackedU8Table* table;
};
} // namespace

// 0x141839690 (185B) - ui_read_packed_u8_141839690
extern "C" uint8_t sub_141839690(uintptr_t rec, uint32_t col) {
    auto* meta = reinterpret_cast<PackedU8Meta*>(sub_1407768B0());
    const PackedU8Table* table = meta->table;
    if (table != nullptr) {
        uint32_t span = table->rowCount * table->rowSize;
        if (rec - table->basePtr < span) {
            const PackedU8Field* field = reinterpret_cast<PackedU8Meta*>(sub_1407768B0())->field;
            if (field->type != 4u) {
                return 0u;
            }
            uint32_t bitOffset = field->bitOffset;
            uint32_t shiftR = 0x40u - field->bitWidth;
            uint32_t shiftL = shiftR - (bitOffset & 7u);
            uint64_t val = *reinterpret_cast<const uint64_t*>(rec + (bitOffset >> 3));
            val = (val << shiftL) >> shiftR;
            const uint8_t* arr = *reinterpret_cast<PackedU8Meta*>(sub_1407768B0())->slot;
            return arr[(static_cast<uint32_t>(val) * 0x0fu + col) * 4u];
        }
    }
    return *reinterpret_cast<const uint8_t*>(rec + static_cast<intptr_t>(*g_packedFieldOff_142714970) + col);
}
