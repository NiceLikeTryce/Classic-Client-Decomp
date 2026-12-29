#include "wow/protobuf_tokenizer.h"

#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void    PbTokAssignString(TactInlineString* dst, const char* data, uint64_t len);
void    PbTokAppendString(TactInlineString* dst, const char* data, uint64_t len);
void    PbTokReserveString(TactInlineString* dst, uint64_t newLen);
void    PbTokRefresh(ProtoTokenizer* tok);
int32_t PbTokTryConsumeCommentStart(ProtoTokenizer* tok);
void    PbTokConsumeBlockComment(ProtoTokenizer* tok, void* outComment);
int32_t PbTokConsumeNumber(ProtoTokenizer* tok, bool startedWithZero, bool startedWithDot);
void    PbTokConsumeString(ProtoTokenizer* tok, char delimiter);
void    PbTokNextChar(ProtoTokenizer* tok);
TactInlineString* PbTokFormatNonAsciiError(TactInlineString* outStr, const char* fmt, uint32_t codepoint);
}

namespace pb_tok_detail {

constexpr uint64_t kSsoEmptyCap = 0x800000000000000FULL;
constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kSmallStrTag = ".D";

static void InitStr(TactInlineString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndFlags = kSsoEmptyCap;
    s.inlineBuf[0] = '\0';
}

static void FreeStr(TactInlineString& s) {
    if ((s.capacityAndFlags & 0x8000000000000000ULL) == 0) {
        TactFreeTagged(s.data, kSmallStrTag, kDefaultFreeLine);
    }
}

static void AppendRecordedChunk(TactInlineString* target, const char* src, uint64_t len) {
    uint64_t newLen = target->length + len;
    PbTokReserveString(target, newLen);
    if (len != 0) {
        std::memmove(target->data + target->length, src, static_cast<size_t>(len));
    }
    target->data[newLen] = '\0';
    target->length = newLen;
}

static void ReportError(ProtoTokenizer* tok, int32_t line, int32_t col, const TactInlineString* msg) {
    using AddErrorFn = void(__fastcall*)(void*, int32_t, int32_t, const TactInlineString*);
    reinterpret_cast<AddErrorFn>((*reinterpret_cast<void***>(tok->errorCollector))[1])(
        tok->errorCollector, line, col, msg);
}

static void ReportLiteralError(ProtoTokenizer* tok, int32_t line, int32_t col, const char* msg, uint64_t len) {
    TactInlineString s{};
    InitStr(s);
    PbTokReserveString(&s, len);
    std::memcpy(s.data, msg, static_cast<size_t>(len));
    s.data[len] = '\0';
    s.length = len;
    ReportError(tok, line, col, &s);
    FreeStr(s);
}

static void AdvanceCharInline(ProtoTokenizer* tok) {
    if (tok->currentChar == '\n') {
        ++tok->line;
        tok->column = 0;
    } else if (tok->currentChar == '\t') {
        tok->column = tok->column - (tok->column % 8) + 8;
    } else {
        ++tok->column;
    }

    ++tok->bufferPos;
    if (tok->bufferPos < tok->bufferSize) {
        tok->currentChar = tok->buffer[tok->bufferPos];
        return;
    }

    if (tok->readError != 0) {
        tok->currentChar = '\0';
        return;
    }

    if (tok->recordTarget != nullptr && tok->recordStart < tok->bufferSize) {
        AppendRecordedChunk(
            tok->recordTarget, tok->buffer + tok->recordStart,
            static_cast<uint64_t>(tok->bufferSize - tok->recordStart));
        tok->recordStart = 0;
    }

    tok->buffer = nullptr;
    tok->bufferPos = 0;
    const char* nextBuf = nullptr;
    using NextStreamFn = bool(__fastcall*)(void*, const char**, int32_t*);
    auto nextFn = reinterpret_cast<NextStreamFn>((*reinterpret_cast<void***>(tok->inputStream))[1]);
    while (nextFn(tok->inputStream, &nextBuf, &tok->bufferSize)) {
        if (tok->bufferSize != 0) {
            tok->buffer = nextBuf;
            tok->currentChar = *nextBuf;
            return;
        }
    }

    tok->bufferSize = 0;
    tok->readError = 1;
    tok->currentChar = '\0';
}

static bool IsWhitespace(char c) {
    return c == ' ' || (static_cast<uint8_t>(c - 9) <= 4U);
}

static bool IsControlChar(char c) {
    return c == '\0' || (static_cast<uint8_t>(c - 1) <= 0x1EU);
}

static bool IsIdentStart(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_';
}

static bool IsIdentContinue(char c) {
    return IsIdentStart(c) || (c >= '0' && c <= '9');
}

} // namespace pb_tok_detail

bool ProtobufTokenizerNext(ProtoTokenizer* tok) {
    tok->previous.type = tok->current.type;
    PbTokAssignString(&tok->previous.text, tok->current.text.data, tok->current.text.length);
    tok->previous.line = tok->current.line;
    tok->previous.column = tok->current.column;
    tok->previous.endColumn = tok->current.endColumn;

    while (tok->readError == 0) {
        while (pb_tok_detail::IsWhitespace(tok->currentChar)) {
            if (tok->currentChar == '\n') {
                ++tok->line;
                tok->column = 0;
            } else if (tok->currentChar == '\t') {
                tok->column = tok->column - (tok->column % 8) + 8;
            } else {
                ++tok->column;
            }
            ++tok->bufferPos;
            if (tok->bufferPos >= tok->bufferSize) {
                PbTokRefresh(tok);
            } else {
                tok->currentChar = tok->buffer[tok->bufferPos];
            }
        }

        int32_t commentKind = PbTokTryConsumeCommentStart(tok);
        if (commentKind == 0) {
            while (tok->currentChar != '\0' && tok->currentChar != '\n') {
                pb_tok_detail::AdvanceCharInline(tok);
            }
            if (tok->currentChar == '\n') {
                pb_tok_detail::AdvanceCharInline(tok);
            }
            continue;
        }
        if (commentKind == 1) {
            PbTokConsumeBlockComment(tok, nullptr);
            continue;
        }
        if (commentKind == 2) {
            return true;
        }

        if (tok->readError != 0) {
            break;
        }

        if (pb_tok_detail::IsControlChar(tok->currentChar)) {
            pb_tok_detail::ReportLiteralError(
                tok, tok->line, tok->column, "Invalid control characters encountered in text.", 47);
            do {
                pb_tok_detail::AdvanceCharInline(tok);
            } while (tok->readError == 0 && pb_tok_detail::IsControlChar(tok->currentChar));
            continue;
        }

        tok->current.type = 0;
        tok->current.text.data[0] = '\0';
        tok->current.text.length = 0;
        tok->current.line = tok->line;
        tok->current.column = tok->column;
        tok->recordTarget = &tok->current.text;
        tok->recordStart = tok->bufferPos;

        uint8_t ch = static_cast<uint8_t>(tok->currentChar);
        int32_t tokenType = 6;

        if (pb_tok_detail::IsIdentStart(static_cast<char>(ch))) {
            pb_tok_detail::AdvanceCharInline(tok);
            while (pb_tok_detail::IsIdentContinue(tok->currentChar)) {
                pb_tok_detail::AdvanceCharInline(tok);
            }
            tokenType = 2;
        } else if (ch == '0') {
            pb_tok_detail::AdvanceCharInline(tok);
            tokenType = PbTokConsumeNumber(tok, true, false);
        } else if (ch == '.') {
            pb_tok_detail::AdvanceCharInline(tok);
            if (static_cast<uint8_t>(tok->currentChar - '0') <= 9U) {
                pb_tok_detail::AdvanceCharInline(tok);
                if (tok->previous.type == 2 &&
                    tok->current.line == tok->previous.line &&
                    tok->current.column == tok->previous.endColumn) {
                    pb_tok_detail::ReportLiteralError(
                        tok, tok->line, tok->column - 2,
                        "Need space between identifier and decimal point.", 48);
                }
                tokenType = PbTokConsumeNumber(tok, false, true);
            } else {
                tokenType = 6;
            }
        } else if (static_cast<uint8_t>(ch - '0') <= 9U) {
            pb_tok_detail::AdvanceCharInline(tok);
            tokenType = PbTokConsumeNumber(tok, false, false);
        } else if (ch == '"' || ch == '\'') {
            pb_tok_detail::AdvanceCharInline(tok);
            PbTokConsumeString(tok, static_cast<char>(ch));
            tokenType = 5;
        } else {
            if ((ch & 0x80U) != 0) {
                TactInlineString errStr{};
                TactInlineString* msg = PbTokFormatNonAsciiError(&errStr, "Interpreting non ascii codepoint %d.", ch);
                pb_tok_detail::ReportError(tok, tok->line, tok->column, msg);
                pb_tok_detail::FreeStr(errStr);
            }
            PbTokNextChar(tok);
            tokenType = 6;
        }

        tok->current.type = tokenType;
        if (tok->bufferPos != tok->recordStart) {
            pb_tok_detail::AppendRecordedChunk(
                tok->recordTarget, tok->buffer + tok->recordStart,
                static_cast<uint64_t>(tok->bufferPos - tok->recordStart));
        }
        tok->current.endColumn = tok->column;
        tok->recordTarget = nullptr;
        tok->recordStart = -1;
        return true;
    }

    tok->current.type = 1;
    tok->current.text.data[0] = '\0';
    tok->current.text.length = 0;
    tok->current.line = tok->line;
    tok->current.column = tok->column;
    tok->current.endColumn = tok->column;
    return false;
}

} // namespace wow
