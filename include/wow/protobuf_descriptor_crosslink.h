#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PbStringBuf {
    char*    data;          // +0x00
    uint64_t size;          // +0x08
    uint64_t capacityFlags; // +0x10 (top bit = inline SSO)
    char     inlineBuf[16]; // +0x18
};
static_assert(sizeof(PbStringBuf) == 0x28, "PbStringBuf size");
static_assert(offsetof(PbStringBuf, capacityFlags) == 0x10, "PbStringBuf::capacityFlags");

struct PbStringPiece {
    const char* ptr; // +0x00
    int32_t     len; // +0x08
    int32_t     pad; // +0x0C
};
static_assert(sizeof(PbStringPiece) == 0x10, "PbStringPiece size");

struct PbXLinkExtensionRange {
    int32_t start; // +0x00
    int32_t end;   // +0x04
};
static_assert(sizeof(PbXLinkExtensionRange) == 0x08, "PbXLinkExtensionRange size");

struct PbEnumValueDesc {
    const PbStringBuf* name;     // +0x00
    const PbStringBuf* fullName; // +0x08
    int32_t            number;   // +0x10
    uint32_t           pad14;    // +0x14
    void*              enumType; // +0x18
};
static_assert(offsetof(PbEnumValueDesc, enumType) == 0x18, "PbEnumValueDesc::enumType");

struct PbEnumDesc {
    const PbStringBuf* name;          // +0x00
    const PbStringBuf* fullName;      // +0x08
    uint8_t            pad10[0x18];   // +0x10
    uint8_t            isPlaceholder; // +0x28 (40)
    uint8_t            pad29[3];      // +0x29
    int32_t            valueCount;    // +0x2C (44)
    PbEnumValueDesc*   values;        // +0x30 (48)
};
static_assert(offsetof(PbEnumDesc, isPlaceholder) == 0x28, "PbEnumDesc::isPlaceholder");
static_assert(offsetof(PbEnumDesc, valueCount) == 0x2C, "PbEnumDesc::valueCount");
static_assert(offsetof(PbEnumDesc, values) == 0x30, "PbEnumDesc::values");

struct PbMessageDesc {
    const PbStringBuf* name;                // +0x00
    const PbStringBuf* fullName;            // +0x08
    uint8_t            pad10[0x58];         // +0x10
    int32_t            extensionRangeCount; // +0x68 (104)
    uint32_t           pad6C;               // +0x6C
    PbXLinkExtensionRange*  extensionRanges;     // +0x70 (112)
};
static_assert(offsetof(PbMessageDesc, extensionRangeCount) == 0x68, "PbMessageDesc::extensionRangeCount");
static_assert(offsetof(PbMessageDesc, extensionRanges) == 0x70, "PbMessageDesc::extensionRanges");

struct PbFileDesc {
    const PbStringBuf* name; // +0x00
};

struct PbFieldDesc {
    const PbStringBuf* name;               // +0x00
    const PbStringBuf* fullName;           // +0x08
    const PbStringBuf* lowercaseName;      // +0x10
    const PbStringBuf* camelcaseName;      // +0x18
    PbFileDesc*        file;               // +0x20 (32)
    int32_t            number;             // +0x28 (40)
    int32_t            type;               // +0x2C (44)
    int32_t            label;              // +0x30 (48)
    uint8_t            isExtension;        // +0x34 (52)
    uint8_t            pad35[11];          // +0x35
    PbMessageDesc*     containingType;     // +0x40 (64)
    void*              containingOneof;    // +0x48 (72)
    void*              extensionScope;     // +0x50 (80)
    PbMessageDesc*     messageType;        // +0x58 (88)
    PbEnumDesc*        enumType;           // +0x60 (96)
    uint64_t           pad68;              // +0x68
    void*              options;            // +0x70 (112)
    uint8_t            hasDefaultValue;    // +0x78 (120)
    uint8_t            pad79[7];           // +0x79
    PbEnumValueDesc*   defaultEnumValue;   // +0x80 (128)
};
static_assert(offsetof(PbFieldDesc, file) == 0x20, "PbFieldDesc::file");
static_assert(offsetof(PbFieldDesc, number) == 0x28, "PbFieldDesc::number");
static_assert(offsetof(PbFieldDesc, type) == 0x2C, "PbFieldDesc::type");
static_assert(offsetof(PbFieldDesc, label) == 0x30, "PbFieldDesc::label");
static_assert(offsetof(PbFieldDesc, isExtension) == 0x34, "PbFieldDesc::isExtension");
static_assert(offsetof(PbFieldDesc, containingType) == 0x40, "PbFieldDesc::containingType");
static_assert(offsetof(PbFieldDesc, containingOneof) == 0x48, "PbFieldDesc::containingOneof");
static_assert(offsetof(PbFieldDesc, extensionScope) == 0x50, "PbFieldDesc::extensionScope");
static_assert(offsetof(PbFieldDesc, messageType) == 0x58, "PbFieldDesc::messageType");
static_assert(offsetof(PbFieldDesc, enumType) == 0x60, "PbFieldDesc::enumType");
static_assert(offsetof(PbFieldDesc, options) == 0x70, "PbFieldDesc::options");
static_assert(offsetof(PbFieldDesc, hasDefaultValue) == 0x78, "PbFieldDesc::hasDefaultValue");
static_assert(offsetof(PbFieldDesc, defaultEnumValue) == 0x80, "PbFieldDesc::defaultEnumValue");

struct PbFieldOptionsProto {
    uint8_t pad00[0x47];
    uint8_t weakFlag; // +0x47 (71)
};
static_assert(offsetof(PbFieldOptionsProto, weakFlag) == 0x47, "PbFieldOptionsProto::weakFlag");

struct PbXLinkFieldProto {
    uint8_t              pad00[0x10];
    uint32_t             hasBits;       // +0x10 (16)
    uint8_t              pad14[0x14];
    const PbStringBuf*   typeName;      // +0x28 (40)
    const PbStringBuf*   extendee;      // +0x30 (48)
    int32_t              protoType;     // +0x38 (56)
    uint32_t             pad3C;         // +0x3C
    const PbStringBuf*   defaultValue;  // +0x40 (64)
    PbFieldOptionsProto* options;       // +0x48 (72)
};
static_assert(offsetof(PbXLinkFieldProto, hasBits) == 0x10, "PbXLinkFieldProto::hasBits");
static_assert(offsetof(PbXLinkFieldProto, typeName) == 0x28, "PbXLinkFieldProto::typeName");
static_assert(offsetof(PbXLinkFieldProto, extendee) == 0x30, "PbXLinkFieldProto::extendee");
static_assert(offsetof(PbXLinkFieldProto, protoType) == 0x38, "PbXLinkFieldProto::protoType");
static_assert(offsetof(PbXLinkFieldProto, defaultValue) == 0x40, "PbXLinkFieldProto::defaultValue");
static_assert(offsetof(PbXLinkFieldProto, options) == 0x48, "PbXLinkFieldProto::options");

struct PbSymbolLookupResult {
    int32_t  kind;  // +0x00 (0=null, 1=message, 4=enum, 5=enumValue)
    uint32_t pad04; // +0x04
    void*    ptr;   // +0x08
};
static_assert(sizeof(PbSymbolLookupResult) == 0x10, "PbSymbolLookupResult size");

struct PbPoolFlags {
    uint8_t pad00[0x29];
    uint8_t allowUnknownDependencies; // +0x29 (41)
    uint8_t enforceWeak;              // +0x2A (42)
};
static_assert(offsetof(PbPoolFlags, allowUnknownDependencies) == 0x29, "PbPoolFlags::allowUnknownDependencies");
static_assert(offsetof(PbPoolFlags, enforceWeak) == 0x2A, "PbPoolFlags::enforceWeak");

struct PbExtensionPair {
    const PbMessageDesc* message; // +0x00
    int32_t              number;  // +0x08
    int32_t              pad0C;   // +0x0C
};
static_assert(sizeof(PbExtensionPair) == 0x10, "PbExtensionPair size");

struct PbExtensionPairVec {
    PbExtensionPair* data;     // +0x00
    uint64_t         count;    // +0x08
    uint64_t         capacity; // +0x10
};
static_assert(sizeof(PbExtensionPairVec) == 0x18, "PbExtensionPairVec size");

struct PbXLinkDescriptorTables {
    uint8_t            pad00[0x118];
    uint8_t            extensionsByNumber[0x70]; // +0x118 (280)
    PbExtensionPairVec registeredExtensions;     // +0x188 (392)
};
static_assert(offsetof(PbXLinkDescriptorTables, extensionsByNumber) == 0x118, "PbXLinkDescriptorTables::extensionsByNumber");
static_assert(offsetof(PbXLinkDescriptorTables, registeredExtensions) == 0x188, "PbXLinkDescriptorTables::registeredExtensions");

struct PbXLinkFileTables {
    uint8_t pad00[0x20];
    uint8_t fieldsByLowercaseName[0x20]; // +0x20 (32)
    uint8_t fieldsByCamelcaseName[0x20]; // +0x40 (64)
    uint8_t fieldsByNumber[0x20];        // +0x60 (96)
};
static_assert(offsetof(PbXLinkFileTables, fieldsByLowercaseName) == 0x20, "PbXLinkFileTables::fieldsByLowercaseName");
static_assert(offsetof(PbXLinkFileTables, fieldsByCamelcaseName) == 0x40, "PbXLinkFileTables::fieldsByCamelcaseName");
static_assert(offsetof(PbXLinkFileTables, fieldsByNumber) == 0x60, "PbXLinkFileTables::fieldsByNumber");

struct PbXLinkDescriptorBuilder {
    PbPoolFlags*             pool;             // +0x00
    PbXLinkDescriptorTables* poolTables;       // +0x08
    void*                    errorCollector;   // +0x10
    uint64_t                 pad18[4];         // +0x18..+0x37
    PbStringBuf              currentFilename;  // +0x38 (a1 + 7)
    uint64_t                 pad60;            // +0x60
    PbXLinkFileTables*       fileTables;       // +0x68 (a1[13])
};
static_assert(offsetof(PbXLinkDescriptorBuilder, poolTables) == 0x08, "PbXLinkDescriptorBuilder::poolTables");
static_assert(offsetof(PbXLinkDescriptorBuilder, errorCollector) == 0x10, "PbXLinkDescriptorBuilder::errorCollector");
static_assert(offsetof(PbXLinkDescriptorBuilder, currentFilename) == 0x38, "PbXLinkDescriptorBuilder::currentFilename");
static_assert(offsetof(PbXLinkDescriptorBuilder, fileTables) == 0x68, "PbXLinkDescriptorBuilder::fileTables");

void ProtobufDescriptorCrossLinkField(
    PbXLinkDescriptorBuilder* builder,
    PbFieldDesc* field,
    const PbXLinkFieldProto* proto);

} // namespace wow
