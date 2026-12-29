#pragma once
// Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.cc
// ProtobufOptionInterpreterInterpretSingleOption (0x142201CE0, 5,495B)

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct ProtoOptionNamePart {
    uint8_t                 pad00[24];
    const TactInlineString* namePart;    // +0x18 (24)
    bool                    isExtension; // +0x20 (32)
};
static_assert(offsetof(ProtoOptionNamePart, namePart) == 24, "namePart");
static_assert(offsetof(ProtoOptionNamePart, isExtension) == 32, "isExtension");

struct ProtoUninterpretedOption {
    uint8_t               pad00[24];
    ProtoOptionNamePart** nameParts;     // +0x18 (24)
    int32_t               namePartCount; // +0x20 (32)
};
static_assert(offsetof(ProtoUninterpretedOption, nameParts) == 24, "nameParts");
static_assert(offsetof(ProtoUninterpretedOption, namePartCount) == 32, "namePartCount");

struct ProtoDescriptorPool {
    uint8_t pad00[41];
    bool    allowUnknown; // +0x29 (41)
};
static_assert(offsetof(ProtoDescriptorPool, allowUnknown) == 41, "allowUnknown");

struct ProtoDescriptorBuilder {
    ProtoDescriptorPool* pool;              // +0x000
    uint8_t              pad08[232];        // +0x008
    const char*          resolvedScopeData; // +0x0F0 (240)
    uint64_t             resolvedScopeLen;  // +0x0F8 (248)
};
static_assert(offsetof(ProtoDescriptorBuilder, resolvedScopeData) == 240, "resolvedScopeData");
static_assert(offsetof(ProtoDescriptorBuilder, resolvedScopeLen) == 248, "resolvedScopeLen");

struct ProtoFileDescriptor {
    uint8_t          pad00[40];
    TactInlineString fileName;     // +0x28 (40)
    uint8_t          pad50[64];
    void*            symbolTables; // +0x90 (144)
};
static_assert(offsetof(ProtoFileDescriptor, fileName) == 40, "fileName");
static_assert(offsetof(ProtoFileDescriptor, symbolTables) == 144, "symbolTables");

struct ProtoMessageDescriptor {
    const TactInlineString* fullName;      // +0x00
    uint64_t                pad08;
    ProtoFileDescriptor*    file;          // +0x10 (16)
    uint8_t                 pad18[16];
    bool                    isPlaceholder; // +0x28 (40)
};
static_assert(offsetof(ProtoMessageDescriptor, file) == 16, "file");
static_assert(offsetof(ProtoMessageDescriptor, isPlaceholder) == 40, "isPlaceholder");

struct ProtoFieldDescriptor {
    uint8_t                 pad00[40];
    uint32_t                number;         // +0x28 (40)
    int32_t                 type;           // +0x2C (44)
    int32_t                 label;          // +0x30 (48)
    bool                    isExtension;    // +0x34 (52)
    uint8_t                 pad35[11];
    ProtoMessageDescriptor* containingType; // +0x40 (64)
    uint8_t                 pad48[16];
    ProtoMessageDescriptor* messageType;    // +0x58 (88)
};
static_assert(offsetof(ProtoFieldDescriptor, number) == 40, "number");
static_assert(offsetof(ProtoFieldDescriptor, type) == 44, "type");
static_assert(offsetof(ProtoFieldDescriptor, label) == 48, "label");
static_assert(offsetof(ProtoFieldDescriptor, isExtension) == 52, "isExtension");
static_assert(offsetof(ProtoFieldDescriptor, containingType) == 64, "containingType");
static_assert(offsetof(ProtoFieldDescriptor, messageType) == 88, "messageType");

struct ProtoOptionInterpreter {
    ProtoDescriptorBuilder*   builder; // +0x00
    ProtoFileDescriptor*      file;    // +0x08
    ProtoUninterpretedOption* option;  // +0x10
};
static_assert(offsetof(ProtoOptionInterpreter, option) == 16, "option");

struct ProtoMessage;

struct ProtoStringVec {
    TactInlineString* data;
    uint64_t          count;
    int64_t           capacityAndFlags;
};

bool ProtobufOptionInterpreterInterpretSingleOption(ProtoOptionInterpreter* interp, ProtoMessage* options);
bool ProtobufFormatOptionsToStrings(int32_t indentLevel, const ProtoMessage* options, ProtoStringVec* outLines);

} // namespace wow
