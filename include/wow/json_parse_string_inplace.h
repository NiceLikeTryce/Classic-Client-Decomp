#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct JsonInPlaceStringSlice {
    uint64_t startOffset;
    uint64_t endOffset;
};
static_assert(sizeof(JsonInPlaceStringSlice) == 16, "JsonInPlaceStringSlice size mismatch");

struct JsonInPlaceParser {
    uint64_t pad00;          // 0x00 (0)
    char* bufferStart;       // 0x08 (8)
    uint64_t pad10;          // 0x10 (16)
    char* bufferEnd;         // 0x18 (24)
    uint8_t pad20[40];       // 0x20 (32)
    uint64_t errorLine;      // 0x48 (72)
    uint64_t errorColumn;    // 0x50 (80)
    uint32_t errorCode;      // 0x58 (88)
    int32_t errorDetail;     // 0x5C (92)
};
static_assert(offsetof(JsonInPlaceParser, bufferStart) == 8, "JsonInPlaceParser::bufferStart");
static_assert(offsetof(JsonInPlaceParser, bufferEnd) == 24, "JsonInPlaceParser::bufferEnd");
static_assert(offsetof(JsonInPlaceParser, errorLine) == 72, "JsonInPlaceParser::errorLine");
static_assert(offsetof(JsonInPlaceParser, errorColumn) == 80, "JsonInPlaceParser::errorColumn");
static_assert(offsetof(JsonInPlaceParser, errorCode) == 88, "JsonInPlaceParser::errorCode");
static_assert(offsetof(JsonInPlaceParser, errorDetail) == 92, "JsonInPlaceParser::errorDetail");

char* JsonParseStringInPlace(
    JsonInPlaceParser* parser,
    char* cursor,
    JsonInPlaceStringSlice* outSlice,
    uint64_t startOffset);

} // namespace wow
