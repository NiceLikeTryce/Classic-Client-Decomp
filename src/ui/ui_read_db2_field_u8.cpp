// 0x1416CF7B0 (539B) - UI_ReadDb2FieldU8  [real=0x1416CF7B0]
#include "wow/ui.h"
#include <cstdint>

struct UIDb2FieldMeta {
    uint8_t pad00[0x98];
    uint32_t compression; // 0x98
    uint32_t bitOffset;   // 0x9C
    uint32_t bitWidth;    // 0xA0
};
static_assert(offsetof(UIDb2FieldMeta, compression) == 0x98, "compression offset");

struct UIDb2Section {
    uint8_t pad00[0x08];
    uint64_t recordBase; // 0x08
    uint8_t pad10[0x20];
    uint32_t recordSize; // 0x30
    uint8_t pad34[0x0C];
    uint32_t recordCount;// 0x40
};
static_assert(offsetof(UIDb2Section, recordCount) == 0x40, "recordCount offset");

struct UIDb2Palette {
    uint8_t pad00[0x90];
    const uint32_t* values; // 0x90
};
static_assert(offsetof(UIDb2Palette, values) == 0x90, "values offset");

struct UIDb2CommonTable {
    uint8_t pad00[0xF0];
    uint64_t bucketCount; // 0xF0
    uint64_t bucketsBase; // 0xF8
};
static_assert(offsetof(UIDb2CommonTable, bucketsBase) == 0xF8, "bucketsBase offset");

struct UIDb2InlineOffsets {
    uint8_t pad00[0x18];
    uint32_t fieldOffset; // 0x18
};
static_assert(offsetof(UIDb2InlineOffsets, fieldOffset) == 0x18, "fieldOffset offset");

struct UIDb2InlineMeta {
    uint8_t pad00[0x20];
    const UIDb2InlineOffsets* offsets; // 0x20
};

struct UIDb2Store {
    uint8_t pad00[0x08];
    const UIDb2InlineMeta* inlineMeta; // 0x08
    const UIDb2FieldMeta* fieldMeta;   // 0x10
    uint8_t pad18[0x10];
    const UIDb2Palette* palette;       // 0x28
    uint8_t pad30[0x28];
    const UIDb2CommonTable* common;    // 0x58
    uint8_t pad60[0xE0];
    const UIDb2Section* section;       // 0x140
};
static_assert(offsetof(UIDb2Store, inlineMeta) == 0x08, "inlineMeta offset");
static_assert(offsetof(UIDb2Store, fieldMeta) == 0x10, "fieldMeta offset");
static_assert(offsetof(UIDb2Store, palette) == 0x28, "palette offset");
static_assert(offsetof(UIDb2Store, common) == 0x58, "common offset");
static_assert(offsetof(UIDb2Store, section) == 0x140, "section offset");

struct UIDb2LookupOut {
    const uint32_t* entry;
    uint64_t pad08;
};

extern "C" {
extern UIDb2Store* sub_140820C90();                                                          // 0x140820C90
struct Db2TableMeta;
extern int32_t sub_140863740(Db2TableMeta* store, const void* recordPtr);               // 0x140863740
extern void sub_14022D8A0(const void* map, void* out, const uint32_t* idPtr);                // 0x14022D8A0
}

namespace {

static uint64_t ReadBits(const uint8_t* base, uint32_t bitOffset, uint32_t bitWidth) {
    uint32_t shift = 64u - bitWidth;
    uint32_t byteOff = bitOffset >> 3;
    uint32_t bitInByte = bitOffset & 7u;
    uint64_t raw = *reinterpret_cast<const uint64_t*>(base + byteOff);
    return (raw << (shift - bitInByte)) >> shift;
}

} // namespace

// 0x1416CF7B0 (539B) - UI_ReadDb2FieldU8
extern "C" uint8_t UI_ReadDb2FieldU8(const uint8_t* fieldBase) {
    UIDb2Store* store = sub_140820C90();
    const UIDb2Section* sec = store->section;
    if (sec != nullptr) {
        uintptr_t rel = reinterpret_cast<uintptr_t>(fieldBase - 4) - static_cast<uintptr_t>(sec->recordBase);
        uint32_t span = sec->recordSize * sec->recordCount;
        if (rel < span) {
            const UIDb2FieldMeta* meta = sub_140820C90()->fieldMeta;
            uint32_t comp = meta->compression;
            if (comp == 1) {
                return static_cast<uint8_t>(ReadBits(fieldBase, meta->bitOffset, meta->bitWidth));
            }
            if (comp == 2) {
                uint32_t id = static_cast<uint32_t>(sub_140863740(reinterpret_cast<Db2TableMeta*>(sub_140820C90()), fieldBase - 4));
                const UIDb2CommonTable* common = sub_140820C90()->common;
                UIDb2LookupOut out{};
                sub_14022D8A0(&common->bucketCount, &out, &id);
                auto* endPtr = reinterpret_cast<const uint32_t*>(
                    static_cast<uintptr_t>(common->bucketsBase + common->bucketCount * 8));
                if (out.entry == endPtr) {
                    return static_cast<uint8_t>(meta->bitOffset);
                }
                return static_cast<uint8_t>(out.entry[1]);
            }
            if (comp == 3) {
                uint32_t idx = static_cast<uint32_t>(ReadBits(fieldBase, meta->bitOffset, meta->bitWidth));
                return static_cast<uint8_t>(sub_140820C90()->palette->values[idx]);
            }
            if (comp == 5) {
                uint32_t raw = static_cast<uint32_t>(ReadBits(fieldBase, meta->bitOffset, meta->bitWidth));
                uint32_t signBit = 1u << (meta->bitWidth - 1u);
                return static_cast<uint8_t>((raw ^ signBit) - signBit);
            }
            return 0;
        }
    }

    uint32_t off = sub_140820C90()->inlineMeta->offsets->fieldOffset;
    return static_cast<uint8_t>(*reinterpret_cast<const uint32_t*>(fieldBase - 4 + off));
}
