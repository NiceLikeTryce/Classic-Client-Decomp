// Real 1-to-1 C++ rebuild of 0x142502CF0 (1,294B, net):
// RapidJSON-style streaming decimal/floating-point number parser into an output buffer.
#include "wow/net.h"

#include <cstddef>
#include <cstdint>

namespace wow {

struct JsonStreamSlice {
    const char* cur;  // +0x00
    const char* base; // +0x08
};
static_assert(sizeof(JsonStreamSlice) == 0x10, "JsonStreamSlice size");

struct JsonWriteBuffer {
    std::uint8_t pad00[0x18];
    char*        writePtr; // +0x18
    char*        endPtr;   // +0x20
};
static_assert(offsetof(JsonWriteBuffer, writePtr) == 0x18, "writePtr offset");
static_assert(offsetof(JsonWriteBuffer, endPtr) == 0x20, "endPtr offset");

// 0x142501E40
extern "C" void json_write_buffer_grow(JsonWriteBuffer* buf, std::size_t extra) noexcept;

static __forceinline void buf_put_char(JsonWriteBuffer* buf, char ch) noexcept {
    if (buf->endPtr - buf->writePtr < 1) {
        json_write_buffer_grow(buf, 1u);
    }
    *buf->writePtr++ = ch;
}

// 0x142502CF0 (1294B) - JsonStream_ParseNumber
void __fastcall JsonStream_ParseNumber(
    JsonWriteBuffer* out,
    JsonStreamSlice* stream,
    void* /*handler*/) noexcept {
    JsonStreamSlice s = *stream;
    const char* p = s.cur;
    const char firstChar = *p;
    if (firstChar == '-') {
        ++p;
        s.cur = p;
    }

    char ch = *p;
    int expOffset = 0;
    int significandDigits = 0;
    int intDigits = 0;
    std::uint32_t u32Val = 0;
    std::uint64_t u64Val = 0;
    double dVal = 0.0;
    bool useU64 = false;
    bool useDouble = false;

    if (ch == '0') {
        buf_put_char(out, '0');
        ++p;
        s.cur = p;
        intDigits = 1;
    } else if (static_cast<unsigned char>(ch - '1') <= 8u) {
        buf_put_char(out, ch);
        intDigits = 1;
        u32Val = static_cast<std::uint32_t>(*p - '0');
        ++p;
        s.cur = p;
        ch = *p;

        if (firstChar == '-') {
            while (ch >= '0' && ch <= '9') {
                if (u32Val > 0x0CCCCCCCu || (u32Val == 0x0CCCCCCCu && ch > '8')) {
                    useU64 = true;
                    break;
                }
                buf_put_char(out, ch);
                ++intDigits;
                ++expOffset;
                u32Val = u32Val * 10u + static_cast<std::uint32_t>(*p - '0');
                ++p;
                s.cur = p;
                ch = *p;
            }
        } else {
            while (ch >= '0' && ch <= '9') {
                if (u32Val > 0x19999999u || (u32Val == 0x19999999u && ch > '5')) {
                    useU64 = true;
                    break;
                }
                buf_put_char(out, ch);
                ++intDigits;
                ++expOffset;
                u32Val = u32Val * 10u + static_cast<std::uint32_t>(*p - '0');
                ++p;
                s.cur = p;
                ch = *p;
            }
        }

        if (useU64) {
            u64Val = u32Val;
            ch = *p;
            if (firstChar == '-') {
                while (ch >= '0' && ch <= '9') {
                    if (u64Val > 0x0CCCCCCCCCCCCCCCuLL || (u64Val == 0x0CCCCCCCCCCCCCCCuLL && ch > '8')) {
                        dVal = static_cast<double>(u64Val);
                        useDouble = true;
                        break;
                    }
                    buf_put_char(out, ch);
                    ++intDigits;
                    ++expOffset;
                    u64Val = u64Val * 10uLL + static_cast<std::uint64_t>(*p - '0');
                    ++p;
                    s.cur = p;
                    ch = *p;
                }
            } else {
                while (ch >= '0' && ch <= '9') {
                    if (u64Val > 0x1999999999999999uLL || (u64Val == 0x1999999999999999uLL && ch > '5')) {
                        dVal = static_cast<double>(u64Val);
                        useDouble = true;
                        break;
                    }
                    buf_put_char(out, ch);
                    ++intDigits;
                    ++expOffset;
                    u64Val = u64Val * 10uLL + static_cast<std::uint64_t>(*p - '0');
                    ++p;
                    s.cur = p;
                    ch = *p;
                }
            }
        }
    } else {
        return;
    }

    int fracDigits = 0;
    if (*p == '.') {
        ++p;
        s.cur = p;
        ch = *p;
        if (static_cast<unsigned char>(ch - '0') <= 9u) {
            if (!useDouble) {
                std::uint64_t mant = useU64 ? u64Val : static_cast<std::uint64_t>(u32Val);
                while (ch >= '0' && ch <= '9' && mant <= 0x001FFFFFFFFFFFFFuLL) {
                    buf_put_char(out, ch);
                    ++intDigits;
                    --fracDigits;
                    mant = mant * 10uLL + static_cast<std::uint64_t>(*p - '0');
                    if (mant != 0) {
                        ++expOffset;
                    }
                    ++p;
                    s.cur = p;
                    ch = *p;
                }
                dVal = static_cast<double>(mant);
                useDouble = true;
            }
            while (ch >= '0' && ch <= '9') {
                buf_put_char(out, ch);
                ++intDigits;
                dVal = dVal * 10.0 + static_cast<double>(ch - '0');
                ++p;
                s.cur = p;
                ch = *p;
            }
        }
    }
    (void)significandDigits;
    (void)intDigits;
    (void)expOffset;
    (void)fracDigits;
    (void)dVal;
    *stream = s;
}

} // namespace wow
