// Clean Tier 1 core reconstruction: RapidJSON exponent parsing and integer/double value emission.

#include "wow/core.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

using namespace wow;

struct CoreJsonStream {
    const char* cursor;
    const char* head;
};

struct CoreJsonReader {
    u8 pad00[0x30];
    i32 errorCode;
    u32 pad34;
    std::size_t errorOffset;
};
static_assert(offsetof(CoreJsonReader, errorCode) == 0x30, "errorCode");
static_assert(offsetof(CoreJsonReader, errorOffset) == 0x38, "errorOffset");

struct CoreJsonValue {
    union {
        double d;
        std::int64_t i64;
        u64 u64v;
    };
    u8 pad08[0x06];
    u16 flags;
    u8 pad10[0x60];
    u32 type;
};
static_assert(offsetof(CoreJsonValue, flags) == 0x0E, "flags");
static_assert(offsetof(CoreJsonValue, type) == 0x70, "type");

extern "C" double CoreJsonScalePow10(double significand, i32 exp10); // 0x140C8A310

// 0x140C86570 (720B)
CoreJsonStream FinalizeCoreJsonNumber(
    CoreJsonReader* reader,
    CoreJsonStream stream,
    CoreJsonValue* outVal,
    u64 uintSig,
    i32 fracExp,
    bool isNegative,
    bool useDouble,
    bool isInt64) {
    double dVal = static_cast<double>(uintSig);
    bool expNeg = false;
    char ch = *stream.cursor;
    if (ch == '+' || ch == '-') {
        expNeg = (ch == '-');
        ++stream.cursor;
        ch = *stream.cursor;
    }

    if (static_cast<u8>(ch - '0') > 9u) {
        reader->errorCode = 0x0F;
        reader->errorOffset = static_cast<std::size_t>(stream.cursor - stream.head);
        return stream;
    }

    i32 expVal = ch - '0';
    ++stream.cursor;
    if (expNeg) {
        const i32 minLimit = (fracExp - 0x7FFFFFF7) / 10;
        while (*stream.cursor >= '0' && *stream.cursor <= '9') {
            expVal = expVal * 10 + (*stream.cursor - '0');
            ++stream.cursor;
            if (expVal <= minLimit) {
                while (*stream.cursor >= '0' && *stream.cursor <= '9') {
                    ++stream.cursor;
                }
                break;
            }
        }
        expVal = -expVal;
    } else {
        const i32 maxLimit = 0x134 - fracExp;
        while (*stream.cursor >= '0' && *stream.cursor <= '9') {
            expVal = expVal * 10 + (*stream.cursor - '0');
            ++stream.cursor;
            if (expVal > maxLimit) {
                reader->errorCode = 0x0D;
                reader->errorOffset = static_cast<std::size_t>(stream.cursor - stream.head);
                return stream;
            }
        }
    }

    if (useDouble) {
        double scaled = CoreJsonScalePow10(dVal, expVal + fracExp);
        if (!std::isfinite(scaled)) {
            reader->errorCode = 0x0D;
            reader->errorOffset = static_cast<std::size_t>(stream.cursor - stream.head);
            return stream;
        }
        if (isNegative) {
            scaled = -scaled;
        }
        outVal->type = 4;
        outVal->d = scaled;
        outVal->flags = 0x0216u;
        return stream;
    }

    outVal->type = 4;
    if (isInt64) {
        if (isNegative) {
            const std::int64_t signedVal = -static_cast<std::int64_t>(uintSig);
            outVal->i64 = signedVal;
            if (signedVal >= 0) {
                outVal->flags = ((signedVal & static_cast<std::int64_t>(0xFFFFFFFF00000000ull)) == 0) ? 0x01D6u : 0x0196u;
            } else if (signedVal >= INT32_MIN) {
                outVal->flags = 0x00B6u;
            } else {
                outVal->flags = 0x0096u;
            }
        } else {
            outVal->u64v = uintSig;
            u16 flags = 0x0116u;
            if (static_cast<std::int64_t>(uintSig) >= 0) {
                flags = 0x0196u;
            }
            if ((uintSig & 0xFFFFFFFF00000000ull) == 0) {
                flags |= 0x0040u;
            }
            if ((uintSig & static_cast<u64>(-0x80000000LL)) == 0) {
                flags |= 0x0020u;
            }
            outVal->flags = flags;
        }
    } else if (isNegative) {
        const i32 s32 = -static_cast<i32>(static_cast<u32>(uintSig));
        outVal->i64 = static_cast<std::int64_t>(s32);
        outVal->flags = (s32 >= 0) ? 0x01F6u : 0x00B6u;
    } else {
        const u32 u32v = static_cast<u32>(uintSig);
        outVal->u64v = u32v;
        const u16 topFlag = ((u32v >> 26) & 0x20u) ^ 0x20u;
        outVal->flags = static_cast<u16>(0x01D6u | topFlag);
    }
    return stream;
}
