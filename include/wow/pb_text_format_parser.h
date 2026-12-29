#pragma once

#include <wow/types.h>
#include <wow/tact_cdn_parser.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct PbTextParserState {
    u64 pad00;
    void* extensionFinder;
    void* parseInfoTree;
    u64 pad18[2];
    u32 tokenType;
    u32 pad2C;
    const char* tokenData;
    size_t tokenLen;
    u8 pad40[24];
    u32 currentLine;
    u32 currentColumn;
    u8 pad60[160];
    u32 singularOverwritePolicy;
    u8 allowCaseInsensitiveField;
    u8 allowUnknownField;
    u8 pad106;
    u8 allowFieldNumber;
};
static_assert(offsetof(PbTextParserState, extensionFinder) == 8, "extensionFinder offset");
static_assert(offsetof(PbTextParserState, parseInfoTree) == 16, "parseInfoTree offset");
static_assert(offsetof(PbTextParserState, tokenType) == 40, "tokenType offset");
static_assert(offsetof(PbTextParserState, tokenData) == 48, "tokenData offset");
static_assert(offsetof(PbTextParserState, tokenLen) == 56, "tokenLen offset");
static_assert(offsetof(PbTextParserState, currentLine) == 88, "currentLine offset");
static_assert(offsetof(PbTextParserState, currentColumn) == 92, "currentColumn offset");
static_assert(offsetof(PbTextParserState, singularOverwritePolicy) == 256, "singularOverwritePolicy offset");
static_assert(offsetof(PbTextParserState, allowCaseInsensitiveField) == 260, "allowCaseInsensitiveField offset");
static_assert(offsetof(PbTextParserState, allowUnknownField) == 261, "allowUnknownField offset");
static_assert(offsetof(PbTextParserState, allowFieldNumber) == 263, "allowFieldNumber offset");

u8 ProtobufTextFormatConsumeField(PbTextParserState* parser, void* message);

} // namespace wow
