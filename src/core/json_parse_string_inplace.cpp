#include "wow/json_parse_string_inplace.h"

namespace wow {

namespace {

void RecordJsonErrorPos(JsonInPlaceParser* parser, const char* errPos, uint32_t errorCode, int32_t detail = 0) {
    const char* limit = errPos ? errPos : parser->bufferEnd;
    parser->errorLine = 1;
    parser->errorColumn = 1;
    for (const char* p = parser->bufferStart; p < limit; ++p) {
        if (*p == '\r') {
            if (p + 1 < limit && p[1] == '\n') {
                ++p;
            }
            ++parser->errorLine;
            parser->errorColumn = 1;
        } else if (*p == '\n') {
            ++parser->errorLine;
            parser->errorColumn = 1;
        } else {
            ++parser->errorColumn;
        }
    }
    parser->errorCode = errorCode;
    parser->errorDetail = detail;
}

inline bool IsUtf8Continuation(uint8_t byte) {
    return static_cast<uint8_t>(byte + 0x80u) <= 0x3Fu;
}

bool ParseHex4(JsonInPlaceParser* parser, char*& cursor, uint32_t& outCodeUnit) {
    uint32_t val = 0;
    for (int i = 0; i < 4; ++i) {
        uint8_t c = static_cast<uint8_t>(*cursor++);
        uint8_t digit = 0;
        if (static_cast<uint8_t>(c - '0') <= 9u) {
            digit = static_cast<uint8_t>(c - '0');
        } else if (static_cast<uint8_t>(c - 'a') <= 5u) {
            digit = static_cast<uint8_t>(c - 'a' + 10u);
        } else if (static_cast<uint8_t>(c - 'A') <= 5u) {
            digit = static_cast<uint8_t>(c - 'A' + 10u);
        } else {
            RecordJsonErrorPos(parser, cursor, 17);
            return false;
        }
        val = (val << 4) + digit;
    }
    outCodeUnit = val;
    return true;
}

} // namespace

char* JsonParseStringInPlace(
    JsonInPlaceParser* parser,
    char* cursor,
    JsonInPlaceStringSlice* outSlice,
    uint64_t startOffset) {
    char* end = parser->bufferEnd;
    char* src = cursor;
    char* dst = cursor;

    while (src < end) {
        uint8_t ch = static_cast<uint8_t>(*src);
        if (ch <= 0x1Fu) {
            RecordJsonErrorPos(parser, src, 16, static_cast<int32_t>(static_cast<int8_t>(*src)));
            return nullptr;
        }

        if (ch == '"') {
            outSlice->startOffset = startOffset;
            outSlice->endOffset = static_cast<uint64_t>(dst - parser->bufferStart);
            *dst = '\0';
            return src + 1;
        }

        if (ch == '\\') {
            char* esc = src + 1;
            if (esc >= end) {
                RecordJsonErrorPos(parser, esc, 2);
                return nullptr;
            }
            switch (*esc) {
                case '"':  *dst++ = '"';  src = esc + 1; break;
                case '/':  *dst++ = '/';  src = esc + 1; break;
                case '\\': *dst++ = '\\'; src = esc + 1; break;
                case 'b':  *dst++ = '\b'; src = esc + 1; break;
                case 'f':  *dst++ = '\f'; src = esc + 1; break;
                case 'n':  *dst++ = '\n'; src = esc + 1; break;
                case 'r':  *dst++ = '\r'; src = esc + 1; break;
                case 't':  *dst++ = '\t'; src = esc + 1; break;
                case 'u': {
                    src = esc + 1;
                    if (end - src < 4) {
                        RecordJsonErrorPos(parser, src, 2);
                        return nullptr;
                    }
                    uint32_t codePoint = 0;
                    if (!ParseHex4(parser, src, codePoint)) {
                        return nullptr;
                    }

                    if (codePoint - 0xD800u <= 0x3FFu) {
                        if (end - src < 6) {
                            RecordJsonErrorPos(parser, src, 18);
                            return nullptr;
                        }
                        if (src[0] != '\\' || src[1] != 'u') {
                            RecordJsonErrorPos(parser, src, 19);
                            return nullptr;
                        }
                        src += 2;
                        uint32_t lowSurrogate = 0;
                        if (!ParseHex4(parser, src, lowSurrogate)) {
                            return nullptr;
                        }
                        if (lowSurrogate - 0xDC00u > 0x3FFu) {
                            RecordJsonErrorPos(parser, src, 20);
                            return nullptr;
                        }
                        codePoint = (((codePoint - 0xD800u) << 10) | (lowSurrogate - 0xDC00u)) + 0x10000u;
                    }

                    if (codePoint < 0x80u) {
                        *dst++ = static_cast<char>(codePoint);
                    } else if (codePoint < 0x800u) {
                        dst[0] = static_cast<char>((codePoint >> 6) | 0xC0u);
                        dst[1] = static_cast<char>((codePoint & 0x3Fu) | 0x80u);
                        dst += 2;
                    } else if (codePoint < 0x10000u) {
                        dst[0] = static_cast<char>((codePoint >> 12) | 0xE0u);
                        dst[1] = static_cast<char>(((codePoint >> 6) & 0x3Fu) | 0x80u);
                        dst[2] = static_cast<char>((codePoint & 0x3Fu) | 0x80u);
                        dst += 3;
                    } else {
                        dst[0] = static_cast<char>((codePoint >> 18) | 0xF0u);
                        dst[1] = static_cast<char>(((codePoint >> 12) & 0x3Fu) | 0x80u);
                        dst[2] = static_cast<char>(((codePoint >> 6) & 0x3Fu) | 0x80u);
                        dst[3] = static_cast<char>((codePoint & 0x3Fu) | 0x80u);
                        dst += 4;
                    }
                    break;
                }
                default:
                    RecordJsonErrorPos(parser, esc, 21);
                    return nullptr;
            }
            continue;
        }

        if (ch < 0x80u) {
            *dst++ = static_cast<char>(ch);
            ++src;
        } else if (ch < 0xE0u) {
            if (end - src < 2) {
                RecordJsonErrorPos(parser, src, 2);
                return nullptr;
            }
            uint8_t b1 = static_cast<uint8_t>(src[1]);
            if (!IsUtf8Continuation(b1)) {
                RecordJsonErrorPos(parser, src + 1, 22);
                return nullptr;
            }
            dst[0] = static_cast<char>(ch);
            dst[1] = static_cast<char>(b1);
            dst += 2;
            src += 2;
        } else if (ch < 0xF0u) {
            if (end - src < 3) {
                RecordJsonErrorPos(parser, src, 2);
                return nullptr;
            }
            uint8_t b1 = static_cast<uint8_t>(src[1]);
            if (!IsUtf8Continuation(b1)) {
                RecordJsonErrorPos(parser, src + 1, 22);
                return nullptr;
            }
            uint8_t b2 = static_cast<uint8_t>(src[2]);
            if (!IsUtf8Continuation(b2)) {
                RecordJsonErrorPos(parser, src + 2, 22);
                return nullptr;
            }
            dst[0] = static_cast<char>(ch);
            dst[1] = static_cast<char>(b1);
            dst[2] = static_cast<char>(b2);
            dst += 3;
            src += 3;
        } else if (ch < 0xF8u) {
            if (end - src < 4) {
                RecordJsonErrorPos(parser, src, 2);
                return nullptr;
            }
            uint8_t b1 = static_cast<uint8_t>(src[1]);
            if (!IsUtf8Continuation(b1)) {
                RecordJsonErrorPos(parser, src + 1, 22);
                return nullptr;
            }
            uint8_t b2 = static_cast<uint8_t>(src[2]);
            if (!IsUtf8Continuation(b2)) {
                RecordJsonErrorPos(parser, src + 2, 22);
                return nullptr;
            }
            uint8_t b3 = static_cast<uint8_t>(src[3]);
            if (!IsUtf8Continuation(b3)) {
                RecordJsonErrorPos(parser, src + 3, 22);
                return nullptr;
            }
            dst[0] = static_cast<char>(ch);
            dst[1] = static_cast<char>(b1);
            dst[2] = static_cast<char>(b2);
            dst[3] = static_cast<char>(b3);
            dst += 4;
            src += 4;
        } else {
            RecordJsonErrorPos(parser, src, 22);
            return nullptr;
        }
    }

    RecordJsonErrorPos(parser, src, 2);
    return nullptr;
}

} // namespace wow
