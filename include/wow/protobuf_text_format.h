#pragma once
// Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/text_format.cc
// ProtobufTextFormatConsumeFieldValue (0x14222B1E0, 3,900B)

#include <wow/types.h>
#include <wow/protobuf_option_interpreter.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct PbTextFmtParser {
    uint8_t          pad00[40];
    int32_t          currentTokenType; // +0x28 (40)
    uint32_t         pad2C;
    TactInlineString currentTokenText; // +0x30 (48)
    uint32_t         tokenLine;        // +0x58 (88)
    uint32_t         tokenColumn;      // +0x5C (92)
    uint8_t          pad60[166];
    bool             allowUnknownEnum; // +0x106 (262)
};
static_assert(offsetof(PbTextFmtParser, currentTokenType) == 40, "currentTokenType");
static_assert(offsetof(PbTextFmtParser, currentTokenText) == 48, "currentTokenText");
static_assert(offsetof(PbTextFmtParser, tokenLine) == 88, "tokenLine");
static_assert(offsetof(PbTextFmtParser, tokenColumn) == 92, "tokenColumn");
static_assert(offsetof(PbTextFmtParser, allowUnknownEnum) == 262, "allowUnknownEnum");

struct PbTextFmtReflection {
    void** vtbl;
};

bool ProtobufTextFormatConsumeFieldValue(
    PbTextFmtParser* parser,
    ProtoMessage* message,
    PbTextFmtReflection* reflection,
    const ProtoFieldDescriptor* field);

} // namespace wow
