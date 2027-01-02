// Clean Tier 1 data reconstruction: RapidJSON boolean literal, string dispatch, and array parser.

#include "wow/data.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct RapidJsonArrStream {
    const char* cursor;
    const char* head;
};

struct RapidJsonArrReader {
    u8 pad00[0x30];
    i32 errorCode;
    u32 pad34;
    std::size_t errorOffset;
};
static_assert(offsetof(RapidJsonArrReader, errorCode) == 0x30, "errorCode");
static_assert(offsetof(RapidJsonArrReader, errorOffset) == 0x38, "errorOffset");

struct RapidJsonValSlot {
    u64 payload;
    u16 tag;
    u16 extra;
    u32 flags;
};
static_assert(sizeof(RapidJsonValSlot) == 0x10, "RapidJsonValSlot");

struct RapidJsonArrHandler {
    u8 pad00[0x38];
    RapidJsonValSlot* top;
    RapidJsonValSlot* end;
};
static_assert(offsetof(RapidJsonArrHandler, top) == 0x38, "top");
static_assert(offsetof(RapidJsonArrHandler, end) == 0x40, "end");

extern "C" bool RapidJsonEmitBool(RapidJsonArrHandler* handler, bool value); // 0x141F95450
extern "C" void RapidJsonReserveArraySlots(u8* valueStack, std::size_t count); // 0x141F92120
extern "C" bool RapidJsonEndArray(RapidJsonArrHandler* handler, u32 elementCount); // 0x141F97C10
extern "C" void RapidJsonParseValue(RapidJsonArrReader* reader, RapidJsonArrStream* stream, RapidJsonArrHandler* handler); // 0x141F936D0
extern "C" void RapidJsonParseStringCall(RapidJsonArrReader* reader, RapidJsonArrStream* stream, RapidJsonArrHandler* handler, bool copyFlag); // 0x141F933A0
extern "C" void RapidJsonParseNumberCall(RapidJsonArrReader* reader, RapidJsonArrStream* stream, RapidJsonArrHandler* handler); // 0x141F92A40

static inline void SkipJsonWhitespace(RapidJsonArrStream* stream) {
    const char* p = stream->cursor;
    for (;;) {
        const u8 ch = static_cast<u8>(*p);
        if (ch == ' ' || ch == '\n' || ch == '\r' || ch == '\t') {
            ++p;
            continue;
        }
        break;
    }
    stream->cursor = p;
}

static inline void SetParseError(RapidJsonArrReader* reader, const RapidJsonArrStream* stream, i32 code) {
    reader->errorCode = code;
    reader->errorOffset = static_cast<std::size_t>(stream->cursor - stream->head);
}

// 0x141F937A0 (672B)
void ParseRapidJsonArrayOrLiteral(
    RapidJsonArrReader* reader,
    RapidJsonArrStream* stream,
    RapidJsonArrHandler* handler) {
    const char* p = stream->cursor;
    const char lead = *p;
    if (lead == 't') {
        stream->cursor = p + 1;
        if (stream->cursor[0] != 'r' || stream->cursor[1] != 'u' || stream->cursor[2] != 'e') {
            SetParseError(reader, stream, 1);
            return;
        }
        stream->cursor += 3;
        if (!RapidJsonEmitBool(handler, true)) {
            SetParseError(reader, stream, 0x10);
        }
        return;
    }
    if (lead == 'f') {
        stream->cursor = p + 1;
        if (stream->cursor[0] != 'a' || stream->cursor[1] != 'l' ||
            stream->cursor[2] != 's' || stream->cursor[3] != 'e') {
            SetParseError(reader, stream, 1);
            return;
        }
        stream->cursor += 4;
        if (!RapidJsonEmitBool(handler, false)) {
            SetParseError(reader, stream, 0x10);
        }
        return;
    }
    if (lead == '"') {
        RapidJsonParseStringCall(reader, stream, handler, false);
        return;
    }
    if (lead != '[') {
        RapidJsonParseNumberCall(reader, stream, handler);
        return;
    }

    stream->cursor = p + 1;
    if (reinterpret_cast<char*>(handler->end) - reinterpret_cast<char*>(handler->top) <
        static_cast<std::ptrdiff_t>(sizeof(RapidJsonValSlot))) {
        RapidJsonReserveArraySlots(reinterpret_cast<u8*>(handler) + 0x20, 1);
    }
    RapidJsonValSlot* marker = handler->top++;
    marker->payload = 0;
    marker->tag = 0;
    marker->extra = 0;
    marker->flags = 0x00040000u;

    SkipJsonWhitespace(stream);
    if (reader->errorCode != 0) {
        return;
    }
    if (*stream->cursor == ']') {
        ++stream->cursor;
        RapidJsonValSlot* prev = handler->top - 1;
        prev->payload = 0;
        prev->flags = (prev->flags & 0xFFFF0000u) | 0x00040000u;
        return;
    }

    RapidJsonParseValue(reader, stream, handler);
    if (reader->errorCode != 0) {
        return;
    }

    u32 count = 0;
    for (;;) {
        ++count;
        SkipJsonWhitespace(stream);
        if (reader->errorCode != 0) {
            return;
        }
        const char ch = *stream->cursor;
        if (ch == ',') {
            ++stream->cursor;
            SkipJsonWhitespace(stream);
            if (reader->errorCode != 0) {
                return;
            }
            RapidJsonParseValue(reader, stream, handler);
            if (reader->errorCode != 0) {
                return;
            }
            continue;
        }
        if (ch == ']') {
            ++stream->cursor;
            if (!RapidJsonEndArray(handler, count)) {
                SetParseError(reader, stream, 0x10);
            }
            return;
        }
        SetParseError(reader, stream, 4);
        return;
    }
}
