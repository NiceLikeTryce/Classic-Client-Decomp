#pragma once
// Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/io/tokenizer.cc
// ProtobufTokenizerNext (0x142256C30, 5,303B)

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct ProtoTokenizerToken {
    int32_t          type;       // +0x00 (0)
    uint32_t         pad04;
    TactInlineString text;       // +0x08 (8)
    int32_t          line;       // +0x30 (48)
    int32_t          column;     // +0x34 (52)
    int32_t          endColumn;  // +0x38 (56)
    uint32_t         pad3C;
};
static_assert(sizeof(ProtoTokenizerToken) == 64, "ProtoTokenizerToken size");
static_assert(offsetof(ProtoTokenizerToken, text) == 8, "text");
static_assert(offsetof(ProtoTokenizerToken, line) == 48, "line");
static_assert(offsetof(ProtoTokenizerToken, endColumn) == 56, "endColumn");

struct ProtoTokenizer {
    ProtoTokenizerToken current;         // +0x00 (0)
    ProtoTokenizerToken previous;        // +0x40 (64)
    void*               inputStream;     // +0x80 (128)
    void*               errorCollector;  // +0x88 (136)
    char                currentChar;     // +0x90 (144)
    uint8_t             pad91[7];
    const char*         buffer;          // +0x98 (152)
    int32_t             bufferSize;      // +0xA0 (160)
    int32_t             bufferPos;       // +0xA4 (164)
    uint8_t             readError;       // +0xA8 (168)
    uint8_t             padA9[3];
    int32_t             line;            // +0xAC (172)
    int32_t             column;          // +0xB0 (176)
    uint32_t            padB4;
    TactInlineString*   recordTarget;    // +0xB8 (184)
    int32_t             recordStart;     // +0xC0 (192)
    uint32_t            padC4;
};
static_assert(offsetof(ProtoTokenizer, previous) == 64, "previous");
static_assert(offsetof(ProtoTokenizer, inputStream) == 128, "inputStream");
static_assert(offsetof(ProtoTokenizer, errorCollector) == 136, "errorCollector");
static_assert(offsetof(ProtoTokenizer, currentChar) == 144, "currentChar");
static_assert(offsetof(ProtoTokenizer, buffer) == 152, "buffer");
static_assert(offsetof(ProtoTokenizer, bufferSize) == 160, "bufferSize");
static_assert(offsetof(ProtoTokenizer, bufferPos) == 164, "bufferPos");
static_assert(offsetof(ProtoTokenizer, readError) == 168, "readError");
static_assert(offsetof(ProtoTokenizer, line) == 172, "line");
static_assert(offsetof(ProtoTokenizer, column) == 176, "column");
static_assert(offsetof(ProtoTokenizer, recordTarget) == 184, "recordTarget");
static_assert(offsetof(ProtoTokenizer, recordStart) == 192, "recordStart");

bool ProtobufTokenizerNext(ProtoTokenizer* tok);

} // namespace wow
