// Clean Tier 1 data reconstruction: RapidJSON UTF-8 string parser with escape table and UTF-16 surrogate pair decoding.

#include "wow/data.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct RapidJsonStream {
    const char* cursor;
    const char* head;
};

struct RapidJsonStack {
    u8 pad00[0x18];
    char* top;
    char* end;
};
static_assert(offsetof(RapidJsonStack, top) == 0x18, "top");
static_assert(offsetof(RapidJsonStack, end) == 0x20, "end");

struct RapidJsonReader {
    RapidJsonStack stack;
    u8 pad28[0x08];
    i32 errorCode;
    u32 pad34;
    std::size_t errorOffset;
};
static_assert(offsetof(RapidJsonReader, errorCode) == 0x30, "errorCode");
static_assert(offsetof(RapidJsonReader, errorOffset) == 0x38, "errorOffset");

struct RapidJsonStringEntry {
    const char* data;
    std::size_t length;
};

struct RapidJsonHandler {
    u8 pad00[0x10];
    void* allocator;
    u8 pad18[0x20];
    RapidJsonStringEntry* top;
    RapidJsonStringEntry* end;
};
static_assert(offsetof(RapidJsonHandler, allocator) == 0x10, "allocator");
static_assert(offsetof(RapidJsonHandler, top) == 0x38, "top");
static_assert(offsetof(RapidJsonHandler, end) == 0x40, "end");

struct RapidJsonStringCtx {
    RapidJsonReader* reader;
    u32 length;
};

extern const u8 g_rapidJsonEscapeTable[256]; // 0x1428C2370
extern const char g_rapidJsonEmptyStr[1];    // 0x1425EE4F0
extern "C" void RapidJsonEncodeUtf8(RapidJsonStringCtx* ctx, u32 codepoint); // 0x141F91EB0
extern "C" void RapidJsonReserveStack(RapidJsonStack* stack, std::size_t count); // 0x141F92050
extern "C" void RapidJsonReserveArraySlots(u8* valueStack, std::size_t count); // 0x141F92120
extern "C" void RapidJsonSetStringValue(RapidJsonStringEntry* outEntry, RapidJsonStringCtx* ctx, void* allocator); // 0x141F98A80

static inline bool ParseHex4(const char*& cur, u32& outVal) {
    u32 value = 0;
    for (int i = 0; i < 4; ++i) {
        const char ch = *cur;
        value <<= 4;
        if (ch >= '0' && ch <= '9') {
            value += static_cast<u32>(ch - '0');
        } else if (ch >= 'A' && ch <= 'F') {
            value += static_cast<u32>(ch - 'A' + 10);
        } else if (ch >= 'a' && ch <= 'f') {
            value += static_cast<u32>(ch - 'a' + 10);
        } else {
            return false;
        }
        ++cur;
    }
    outVal = value;
    return true;
}

static inline void PushByte(RapidJsonStack* stack, u32& length, char ch) {
    if (stack->end - stack->top < 1) {
        RapidJsonReserveStack(stack, 1);
    }
    *stack->top++ = ch;
    ++length;
}

// 0x141F933A0 (805B)
RapidJsonStream ParseRapidJsonString(
    RapidJsonReader* reader,
    const RapidJsonStream* inputStream,
    RapidJsonHandler* handler,
    bool copyFlag) {
    (void)copyFlag;
    RapidJsonStream stream = *inputStream;
    const char* head = stream.head;
    ++stream.cursor; // skip opening '"'

    RapidJsonStringCtx ctx = { reader, 0u };

    for (;;) {
        const u8 ch = static_cast<u8>(*stream.cursor);
        if (ch == '\\') {
            const std::size_t escOffset = static_cast<std::size_t>(stream.cursor - head);
            const u8 nextChar = static_cast<u8>(*++stream.cursor);
            const u8 mapped = g_rapidJsonEscapeTable[nextChar];
            if (mapped != 0) {
                ++stream.cursor;
                PushByte(&ctx.reader->stack, ctx.length, static_cast<char>(mapped));
                continue;
            }
            if (nextChar != 'u') {
                reader->errorCode = 10;
                reader->errorOffset = escOffset;
                break;
            }
            ++stream.cursor;
            u32 codepoint = 0;
            if (!ParseHex4(stream.cursor, codepoint)) {
                reader->errorCode = 8;
                reader->errorOffset = escOffset;
                break;
            }
            if (reader->errorCode != 0) {
                return stream;
            }
            if (codepoint >= 0xD800u && codepoint <= 0xDBFFu) {
                if (stream.cursor[0] != '\\' || stream.cursor[1] != 'u') {
                    reader->errorCode = 9;
                    reader->errorOffset = escOffset;
                    break;
                }
                stream.cursor += 2;
                u32 lowSurrogate = 0;
                if (!ParseHex4(stream.cursor, lowSurrogate)) {
                    reader->errorCode = 8;
                    reader->errorOffset = escOffset;
                    break;
                }
                if (reader->errorCode != 0) {
                    return stream;
                }
                if (lowSurrogate < 0xDC00u || lowSurrogate > 0xDFFFu) {
                    reader->errorCode = 9;
                    reader->errorOffset = escOffset;
                    break;
                }
                codepoint = (((codepoint - 0xD800u) << 10) | (lowSurrogate - 0xDC00u)) + 0x10000u;
            }
            RapidJsonEncodeUtf8(&ctx, codepoint);
            continue;
        }
        if (ch == '"') {
            ++stream.cursor;
            PushByte(&ctx.reader->stack, ctx.length, '\0');
            break;
        }
        if (ch < 0x20u) {
            reader->errorOffset = static_cast<std::size_t>(stream.cursor - head);
            reader->errorCode = (ch == 0) ? 11 : 12;
            break;
        }
        ++stream.cursor;
        PushByte(&ctx.reader->stack, ctx.length, static_cast<char>(ch));
    }

    if (reader->errorCode == 0) {
        const u32 totalLen = ctx.length;
        ctx.reader->stack.top -= totalLen;
        char* strStart = ctx.reader->stack.top;
        if (reinterpret_cast<char*>(handler->end) - reinterpret_cast<char*>(handler->top) < static_cast<std::ptrdiff_t>(sizeof(RapidJsonStringEntry))) {
            RapidJsonReserveArraySlots(reinterpret_cast<u8*>(handler) + 0x20, 1);
        }
        RapidJsonStringEntry* slot = handler->top++;
        slot->data = nullptr;
        slot->length = 0;
        ctx.length = totalLen - 1u;
        const char* resolved = (strStart != nullptr) ? strStart : g_rapidJsonEmptyStr;
        RapidJsonStringCtx finalCtx = { reinterpret_cast<RapidJsonReader*>(const_cast<char*>(resolved)), ctx.length };
        RapidJsonSetStringValue(slot, &finalCtx, handler->allocator);
    }
    return stream;
}
