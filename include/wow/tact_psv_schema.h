#pragma once
// Build-Packages/dist_psv/2.0.4/include/dist/PSVReaderWriter.h
// TactBuildInfoInitPsvSchema (0x14213F4A0, 4,176B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactPsvInlineString {
    char*    data;
    uint64_t size;
    uint64_t capAndFlags;
    char     inlineBuf[16];
};
static_assert(sizeof(TactPsvInlineString) == 40, "TactPsvInlineString size");

struct TactPsvColumnBase {
    void*               vtbl;     // +0x00 (0)
    TactPsvInlineString name;     // +0x08 (8)
    uint32_t            flags;    // +0x30 (48)
    int32_t             colIndex; // +0x34 (52)
    uint8_t             present;  // +0x38 (56)
    uint8_t             pad39[7];
};
static_assert(offsetof(TactPsvColumnBase, name) == 8, "name");
static_assert(offsetof(TactPsvColumnBase, flags) == 48, "flags");
static_assert(offsetof(TactPsvColumnBase, colIndex) == 52, "colIndex");
static_assert(offsetof(TactPsvColumnBase, present) == 56, "present");
static_assert(sizeof(TactPsvColumnBase) == 64, "TactPsvColumnBase size");

struct TactPsvStringColumn : TactPsvColumnBase {
    TactPsvInlineString defaultValue; // +0x40 (64)
    int32_t             fieldOffset;  // +0x68 (104)
    uint32_t            pad6C;
};
static_assert(offsetof(TactPsvStringColumn, defaultValue) == 64, "defaultValue");
static_assert(offsetof(TactPsvStringColumn, fieldOffset) == 104, "fieldOffset");
static_assert(sizeof(TactPsvStringColumn) == 112, "TactPsvStringColumn size");

struct TactPsvBoolColumn : TactPsvColumnBase {
    uint8_t defaultValue; // +0x40 (64)
    uint8_t pad41[3];
    int32_t fieldOffset;  // +0x44 (68)
};
static_assert(offsetof(TactPsvBoolColumn, defaultValue) == 64, "defaultValue");
static_assert(offsetof(TactPsvBoolColumn, fieldOffset) == 68, "fieldOffset");
static_assert(sizeof(TactPsvBoolColumn) == 72, "TactPsvBoolColumn size");

struct TactPsvKey24Column : TactPsvColumnBase {
    uint8_t  defaultKey[24]; // +0x40 (64)
    int32_t  fieldOffset;    // +0x58 (88)
    uint32_t pad5C;
};
static_assert(offsetof(TactPsvKey24Column, defaultKey) == 64, "defaultKey");
static_assert(offsetof(TactPsvKey24Column, fieldOffset) == 88, "fieldOffset");
static_assert(sizeof(TactPsvKey24Column) == 96, "TactPsvKey24Column size");

struct TactPsvStringVecColumn : TactPsvColumnBase {
    void*    vecData;     // +0x40 (64)
    uint64_t vecSize;     // +0x48 (72)
    uint64_t vecCap;      // +0x50 (80)
    int32_t  fieldOffset; // +0x58 (88)
    uint32_t pad5C;
};
static_assert(offsetof(TactPsvStringVecColumn, vecData) == 64, "vecData");
static_assert(offsetof(TactPsvStringVecColumn, fieldOffset) == 88, "fieldOffset");
static_assert(sizeof(TactPsvStringVecColumn) == 96, "TactPsvStringVecColumn size");

struct TactPsvBuildInfoSchema {
    uint8_t pad00[168];
    void*   columnVector; // +0xA8 (168)
};
static_assert(offsetof(TactPsvBuildInfoSchema, columnVector) == 168, "columnVector");

void* TactBuildInfoInitPsvSchema(TactPsvBuildInfoSchema* schema);

} // namespace wow
