#include "wow/ui.h"

namespace {

struct Db2TableMeta {
    uint8_t pad00[0x10];
    uint8_t* fieldDesc;
    uint8_t pad18[0x28];
    uint8_t* paletteCtx;
    uint8_t pad48[0xF8];
    uint8_t* denseBlock;
};

struct Db2FieldDesc {
    uint8_t pad00[0x248];
    uint32_t compressionType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2DenseBlock {
    uint8_t pad00[0x08];
    uint8_t* basePtr;
    uint8_t pad10[0x20];
    uint32_t recordCount;
    uint8_t pad34[0x0C];
    uint32_t recordSize;
};

struct Db2FallbackInfo {
    uint8_t pad00[0x60];
    int32_t fieldOffset;
};

} // namespace

// 0x1426F72A0
extern void* g_db2FallbackInfo_1426F72A0;

// 0x141106A30
extern "C" void* sub_141106A30(uint32_t slotId, uint32_t index);
// 0x1410B8460
extern "C" int32_t sub_1410B8460(void* rec);
// 0x14071CF80
extern "C" void* sub_14071CF80();

// 0x1417d41e0 (200B) - ui_is_item_zero_field
extern "C" bool sub_1417D41E0(uint32_t slotId, uint32_t index) {
    uint8_t* rec = static_cast<uint8_t*>(sub_141106A30(slotId, index));
    if (rec == nullptr || sub_1410B8460(rec) != 0x38) {
        return false;
    }
    auto* meta = static_cast<Db2TableMeta*>(sub_14071CF80());
    auto* dense = reinterpret_cast<Db2DenseBlock*>(meta->denseBlock);
    int32_t value = 0;
    if (dense != nullptr && static_cast<size_t>(rec - dense->basePtr) <
                                static_cast<size_t>(dense->recordCount * dense->recordSize)) {
        auto* desc = reinterpret_cast<Db2FieldDesc*>(static_cast<Db2TableMeta*>(sub_14071CF80())->fieldDesc);
        if (desc->compressionType == 4u) {
            uint32_t shift = 64u - desc->bitWidth;
            uint32_t byteOff = desc->bitOffset >> 3;
            uint32_t bitOff = desc->bitOffset & 7u;
            uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + byteOff);
            uint64_t palIdx = (raw << (shift - bitOff)) >> shift;
            uint8_t* palCtx = static_cast<Db2TableMeta*>(sub_14071CF80())->paletteCtx;
            auto* palTable = *reinterpret_cast<const uint32_t* const*>(palCtx + 0xC0);
            value = static_cast<int32_t>(palTable[palIdx * 2]);
        } else {
            auto* fb = static_cast<Db2FallbackInfo*>(g_db2FallbackInfo_1426F72A0);
            value = *reinterpret_cast<const int32_t*>(rec + fb->fieldOffset);
        }
    } else {
        auto* fb = static_cast<Db2FallbackInfo*>(g_db2FallbackInfo_1426F72A0);
        value = *reinterpret_cast<const int32_t*>(rec + fb->fieldOffset);
    }
    return value == 0;
}
