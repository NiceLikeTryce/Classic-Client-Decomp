#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

enum PrintfFlags : u8 {
    kFlagLeft = 0x01,
    kFlagPlus = 0x02,
    kFlagZero = 0x04,
    kFlagSpace = 0x08,
    kFlagAlt = 0x10,
    kFlagStarWidth = 0x40,
    kFlagStarPrec = 0x80,
};

struct PrintfSpec56 {
    PrintfSpec56* nextPositional;
    PrintfSpec56* nextOrder;
    const u8* start;
    u64 spanLen;
    i32 width;
    i32 precision;
    char specChar;
    u8 pad29[3];
    u32 argKind;
    u32 lengthMod;
    u8 flags;
    std::int8_t argIndex;
    u8 pad36[2];
};
static_assert(sizeof(PrintfSpec56) == 56, "PrintfSpec56 size mismatch");
static_assert(offsetof(PrintfSpec56, width) == 32, "PrintfSpec56::width offset mismatch");
static_assert(offsetof(PrintfSpec56, precision) == 36, "PrintfSpec56::precision offset mismatch");
static_assert(offsetof(PrintfSpec56, specChar) == 40, "PrintfSpec56::specChar offset mismatch");
static_assert(offsetof(PrintfSpec56, argKind) == 44, "PrintfSpec56::argKind offset mismatch");
static_assert(offsetof(PrintfSpec56, lengthMod) == 48, "PrintfSpec56::lengthMod offset mismatch");
static_assert(offsetof(PrintfSpec56, flags) == 52, "PrintfSpec56::flags offset mismatch");
static_assert(offsetof(PrintfSpec56, argIndex) == 53, "PrintfSpec56::argIndex offset mismatch");

struct PrintfSinkVtbl {
    void (*writeStr)(void* self, const char* s, u64 len);
    void (*writeChar)(void* self, char c, u64 count);
};

struct PrintfSink {
    const PrintfSinkVtbl* vtbl;
};

struct PrintfSpecList {
    PrintfSpec56* head;
    PrintfSpec56* tail;
};

struct PrintfParserState {
    u64 args[12];
    PrintfSpec56 specs[12];
};

} // namespace

extern "C" {
extern const u32 g_w56a_lenToKind[];                                                // 0x1426C9720

i32 w56a_FpClassify(PrintfSpec56* spec, u64 bits, PrintfSpec56* self);              // 0x1404F2CB0
i32 w56a_FormatFloatDigits(u64 ctx, double* valuePtr, u32 sigDigits);               // 0x1404F3450
void w56a_MaskUnsignedArg(u32 kind, u64 rawVal, u64* outVal);                       // 0x1404D9EA0
}

namespace {

void ResetSpec(PrintfSpec56* spec) {
    spec->nextPositional = nullptr;
    spec->nextOrder = nullptr;
    spec->start = nullptr;
    spec->spanLen = 0;
    spec->width = -1;
    spec->precision = -1;
    spec->specChar = 0;
    spec->argKind = 0;
    spec->lengthMod = 0;
    spec->flags = 0;
    spec->argIndex = -1;
}

void FinalizeCharWidth(PrintfSpec56* spec) {
    if (spec->specChar == 'c') {
        if (spec->lengthMod == 2 || spec->lengthMod == 5) {
            spec->specChar = 'C';
            spec->argKind = 2;
        }
    } else if (spec->specChar == 'C') {
        if (spec->lengthMod == 1) {
            spec->specChar = 'c';
            spec->argKind = 1;
        }
    } else if (spec->specChar == 's') {
        if (spec->lengthMod == 2 || spec->lengthMod == 5) {
            spec->specChar = 'S';
            spec->argKind = 12;
        }
    } else if (spec->specChar == 'S' && spec->lengthMod == 1) {
        spec->specChar = 's';
        spec->argKind = 11;
    }
}

i32 ParseDecInt(const u8*& p, bool* overflow) {
    u32 val = 0;
    *overflow = false;
    while (static_cast<char>(*p) >= '0' && static_cast<char>(*p) <= '9') {
        if (val >= 0xCCCCCCCdu) {
            *overflow = true;
        }
        val = val * 10u + (*p - '0');
        ++p;
    }
    return *overflow ? -1 : static_cast<i32>(val);
}

} // namespace

// 0x1404D44F0 (3436B)
void PrintfFormatArg(void* rawSpec, u64 rawVal, void* rawSink) {
    auto* spec = static_cast<PrintfSpec56*>(rawSpec);
    auto* sink = static_cast<PrintfSink*>(rawSink);
    const char origSpec = spec->specChar;
    const u8 lowerBit = static_cast<u8>(origSpec) & 0x20u;
    const char lowerSpec = static_cast<char>(origSpec | 0x20);
    i32 width = (spec->width != -1) ? spec->width : 0;

    char numBuf[96]{};
    char* strPtr = numBuf + 64;
    i32 strLen = 0;
    char padChar = ' ';
    bool isSigned = false;
    bool isNeg = false;
    bool showHexPrefix = false;
    bool needExp = false;
    i32 expVal = 0;
    i32 leadZeros = 0;
    i32 trailZeros = 0;
    i32 dotMode = 0;
    i32 dotPos = 0;
    i32 totalLen = 0;

    auto emitFormatted = [&]() {
        totalLen += strLen;
        if (needExp) {
            totalLen += (expVal > 99 ? 5 : 4);
        }
        char signCh = 0;
        if (isSigned) {
            if (isNeg) {
                signCh = '-';
            } else if ((spec->flags & kFlagPlus) != 0) {
                signCh = '+';
            } else if ((spec->flags & kFlagSpace) != 0) {
                signCh = ' ';
            }
            if (signCh != 0) {
                ++totalLen;
                if (padChar == '0') {
                    sink->vtbl->writeChar(sink, signCh, 1);
                }
            }
        }
        if (showHexPrefix) {
            sink->vtbl->writeChar(sink, '0', 1);
            sink->vtbl->writeChar(sink, static_cast<char>(lowerBit | 'X'), 1);
        }
        if ((spec->flags & kFlagLeft) == 0 && width - totalLen > 0) {
            sink->vtbl->writeChar(sink, padChar, static_cast<u64>(width - totalLen));
            width = totalLen;
        }
        if (signCh != 0 && padChar == ' ') {
            sink->vtbl->writeChar(sink, signCh, 1);
        }
        if (leadZeros > 0) {
            sink->vtbl->writeChar(sink, '0', 1);
            if (dotMode == 2) {
                sink->vtbl->writeChar(sink, '.', 1);
            }
            if (leadZeros > 1) {
                sink->vtbl->writeChar(sink, '0', static_cast<u64>(leadZeros - 1));
            }
        }
        if (dotMode == 1) {
            sink->vtbl->writeStr(sink, strPtr, static_cast<u64>(dotPos + 1));
            sink->vtbl->writeChar(sink, '.', 1);
            sink->vtbl->writeStr(sink, strPtr + dotPos + 1, static_cast<u64>(strLen - dotPos - 1));
        } else {
            sink->vtbl->writeStr(sink, strPtr, static_cast<u64>(strLen));
        }
        if (trailZeros > 0) {
            const i32 z0 = (dotMode == 3) ? dotPos : trailZeros;
            sink->vtbl->writeChar(sink, '0', static_cast<u64>(z0));
            if (dotMode == 3) {
                sink->vtbl->writeChar(sink, '.', 1);
                sink->vtbl->writeChar(sink, '0', static_cast<u64>(trailZeros - z0));
            }
        }
        if (needExp) {
            char expBuf[8]{};
            i32 e = expVal;
            expBuf[0] = static_cast<char>(lowerBit | 'E');
            if (e >= 0) {
                expBuf[1] = '+';
            } else {
                expBuf[1] = '-';
                e = -e;
            }
            u32 len = 4;
            if (e > 99) {
                len = 5;
                expBuf[4] = static_cast<char>((e % 10) | '0');
                e /= 10;
            }
            expBuf[2] = static_cast<char>(((e / 10) % 10) | '0');
            expBuf[3] = static_cast<char>((e % 10) | '0');
            sink->vtbl->writeStr(sink, expBuf, len);
        }
        if ((spec->flags & kFlagLeft) != 0 && width - totalLen > 0) {
            sink->vtbl->writeChar(sink, ' ', static_cast<u64>(width - totalLen));
        }
    };

    switch (origSpec) {
        case 'C': {
            const u8 ch = (static_cast<u16>(rawVal) > 0xFFu) ? '*' : static_cast<u8>(rawVal);
            sink->vtbl->writeChar(sink, static_cast<char>(ch), 1);
            return;
        }
        case 'c': {
            sink->vtbl->writeChar(sink, static_cast<char>(rawVal), 1);
            return;
        }
        case 's': {
            if (rawVal == 0) {
                strPtr = const_cast<char*>("(null)");
                strLen = 6;
            } else {
                strPtr = reinterpret_cast<char*>(rawVal);
                strLen = static_cast<i32>(std::strlen(strPtr));
            }
            if (spec->precision != -1 && strLen > spec->precision) {
                strLen = spec->precision;
            }
            emitFormatted();
            return;
        }
        case 'd':
        case 'i': {
            isSigned = true;
            const std::int64_t sVal = static_cast<std::int64_t>(rawVal);
            isNeg = sVal < 0;
            u64 mag = isNeg ? static_cast<u64>(-sVal) : static_cast<u64>(sVal);
            i32 prec = (spec->precision == -1) ? 1 : spec->precision;
            if (prec >= 32) {
                leadZeros = prec - 31;
                width -= (prec - 31);
                prec = 31;
            }
            while (mag != 0 || prec > 0) {
                *--strPtr = static_cast<char>((mag % 10ULL) | '0');
                if (prec > 0) {
                    --prec;
                }
                mag /= 10ULL;
            }
            strLen = static_cast<i32>((numBuf + 64) - strPtr);
            padChar = ((spec->flags & (kFlagLeft | kFlagZero)) == kFlagZero) ? '0' : ' ';
            emitFormatted();
            return;
        }
        case 'o':
        case 'u': {
            u64 mag = 0;
            w56a_MaskUnsignedArg(spec->argKind, rawVal, &mag);
            i32 prec = (spec->precision == -1) ? 1 : spec->precision;
            if (prec >= 32) {
                leadZeros = prec - 31;
                width -= (prec - 31);
                prec = 31;
            }
            const u64 base = (origSpec == 'u') ? 10ULL : 8ULL;
            while (mag != 0 || prec > 0) {
                *--strPtr = static_cast<char>((mag % base) | '0');
                if (prec > 0) {
                    --prec;
                }
                mag /= base;
            }
            strLen = static_cast<i32>((numBuf + 64) - strPtr);
            padChar = ((spec->flags & (kFlagLeft | kFlagZero)) == kFlagZero) ? '0' : ' ';
            emitFormatted();
            return;
        }
        case 'P':
        case 'X':
        case 'p':
        case 'x': {
            u64 mag = 0;
            w56a_MaskUnsignedArg(spec->argKind, rawVal, &mag);
            if ((origSpec == 'p' || origSpec == 'P') && spec->width == -1) {
                spec->flags |= kFlagZero;
                width = 16;
            }
            i32 prec = (spec->precision == -1) ? 1 : spec->precision;
            if (prec >= 32) {
                leadZeros = prec - 31;
                width -= (prec - 31);
                prec = 31;
            }
            while (mag != 0 || prec > 0) {
                const u8 digit = static_cast<u8>(mag & 0xFu);
                *--strPtr = (digit >= 10) ? static_cast<char>(lowerBit | (digit + 55)) : static_cast<char>(digit | '0');
                if (prec > 0) {
                    --prec;
                }
                mag >>= 4;
            }
            strLen = static_cast<i32>((numBuf + 64) - strPtr);
            showHexPrefix = (spec->flags & kFlagAlt) != 0;
            padChar = ((spec->flags & (kFlagLeft | kFlagZero)) == kFlagZero) ? '0' : ' ';
            emitFormatted();
            return;
        }
        case 'A':
        case 'a': {
            isSigned = true;
            double d = 0.0;
            std::memcpy(&d, &rawVal, sizeof(d));
            isNeg = (rawVal >> 63) != 0;
            const i32 cls = w56a_FpClassify(spec, rawVal, spec);
            if (cls == 2) {
                strPtr = const_cast<char*>(lowerBit != 0 ? "nan" : "NAN");
                strLen = 3;
            } else if (cls == 3) {
                strPtr = const_cast<char*>(lowerBit != 0 ? "nan(snan)" : "NAN(SNAN)");
                strLen = 9;
            } else if (cls == 4) {
                strPtr = const_cast<char*>(lowerBit != 0 ? "nan(ind)" : "NAN(IND)");
                strLen = 8;
            } else if (cls == 1) {
                strPtr = const_cast<char*>(lowerBit != 0 ? "inf" : "INF");
                strLen = 3;
            } else {
                i32 prec = (spec->precision == -1) ? 13 : spec->precision;
                if (d < 0.0) {
                    d = -d;
                }
                double frac = std::frexp(d, &expVal);
                if (d != 0.0) {
                    --expVal;
                }
                u64 fracBits = 0;
                std::memcpy(&fracBits, &frac, sizeof(fracBits));
                u64 mant = fracBits << 12;
                if (prec > 0) {
                    mant += (0x8000000000000000ULL >> (4 * static_cast<u8>(prec)));
                }
                char hexBuf[64]{};
                char* o = hexBuf;
                *o++ = '0';
                *o++ = static_cast<char>(lowerBit | 'X');
                if (d == 0.0) {
                    *o++ = '0';
                } else if (prec == 0 && mant >= 0x8000000000000000ULL) {
                    *o++ = '2';
                } else {
                    *o++ = '1';
                }
                if (prec > 0) {
                    *o++ = '.';
                    for (i32 k = 0; k < prec; ++k) {
                        const u8 nib = static_cast<u8>(mant >> 60);
                        *o++ = (nib >= 10) ? static_cast<char>(lowerBit | (nib + 55)) : static_cast<char>(nib | '0');
                        mant <<= 4;
                    }
                }
                *o++ = static_cast<char>(lowerBit | 'P');
                if (expVal >= 0) {
                    *o++ = '+';
                } else {
                    *o++ = '-';
                    expVal = -expVal;
                }
                if (expVal >= 1000) {
                    *o++ = static_cast<char>((expVal / 1000) | '0');
                    expVal %= 1000;
                }
                if (expVal >= 100) {
                    *o++ = static_cast<char>((expVal / 100) | '0');
                    expVal %= 100;
                }
                if (expVal >= 10) {
                    *o++ = static_cast<char>((expVal / 10) | '0');
                    expVal %= 10;
                }
                *o++ = static_cast<char>(expVal | '0');
                *o = '\0';
                strPtr = hexBuf;
                strLen = static_cast<i32>(o - hexBuf);
            }
            emitFormatted();
            return;
        }
        case 'E':
        case 'F':
        case 'G':
        case 'e':
        case 'f':
        case 'g': {
            isSigned = true;
            double d = 0.0;
            std::memcpy(&d, &rawVal, sizeof(d));
            isNeg = (rawVal >> 63) != 0;
            const i32 cls = w56a_FpClassify(spec, rawVal, spec);
            if (cls >= 1 && cls <= 4) {
                if (cls == 2) {
                    strPtr = const_cast<char*>(lowerBit != 0 ? "nan" : "NAN");
                    strLen = 3;
                } else if (cls == 3) {
                    strPtr = const_cast<char*>(lowerBit != 0 ? "nan(snan)" : "NAN(SNAN)");
                    strLen = 9;
                } else if (cls == 4) {
                    strPtr = const_cast<char*>(lowerBit != 0 ? "nan(ind)" : "NAN(IND)");
                    strLen = 8;
                } else {
                    strPtr = const_cast<char*>(lowerBit != 0 ? "inf" : "INF");
                    strLen = 3;
                }
                emitFormatted();
                return;
            }
            i32 prec = (spec->precision == -1) ? 6 : spec->precision;
            if (d < 0.0) {
                d = -d;
            }
            i32 logExp = 0;
            if (d != 0.0) {
                const double l = std::log10(d);
                logExp = static_cast<i32>(l);
                if (static_cast<double>(logExp) != l && l < 0.0) {
                    --logExp;
                }
            }
            char mode = lowerSpec;
            bool showDot = true;
            i32 origPrec = prec;
            if (mode == 'g') {
                if (origPrec == 0) {
                    origPrec = 1;
                }
                if (logExp < -4 || logExp >= origPrec) {
                    mode = 'e';
                    prec = origPrec - 1;
                } else {
                    prec = origPrec - logExp - 1;
                }
                showDot = (spec->flags & kFlagAlt) != 0;
            }
            i32 sigDigits = prec + 1 + (mode != 'e' ? logExp : 0);
            if (sigDigits > 17) {
                sigDigits = 17;
            }
            double scaled = d;
            expVal = w56a_FormatFloatDigits(reinterpret_cast<u64>(spec), &scaled, static_cast<u32>(sigDigits));
            u64 intDigits = 0;
            std::memcpy(&intDigits, &scaled, sizeof(intDigits));
            do {
                *--strPtr = static_cast<char>((intDigits % 10ULL) | '0');
                intDigits /= 10ULL;
            } while (intDigits != 0);
            strLen = static_cast<i32>((numBuf + 64) - strPtr);
            if (strLen > sigDigits) {
                expVal += (strLen - sigDigits);
            }
            sigDigits = strLen;
            needExp = (mode == 'e');
            if (mode == 'e') {
                dotMode = (prec > 0 || (spec->flags & kFlagAlt) != 0) ? 1 : 0;
                totalLen = dotMode;
                if (prec > sigDigits - 1) {
                    trailZeros = prec - sigDigits + 1;
                    totalLen += trailZeros;
                }
            } else {
                const i32 fracAvail = (sigDigits - 1) - expVal;
                if (showDot) {
                    if (prec > fracAvail) {
                        trailZeros = prec - (mode == 'g' ? sigDigits : fracAvail);
                    }
                } else if (fracAvail < 0) {
                    trailZeros = -fracAvail;
                }
                totalLen = trailZeros;
                if (showDot || fracAvail > 0) {
                    totalLen += 1;
                    if (expVal >= 0) {
                        if (expVal <= sigDigits - 1) {
                            dotMode = 1;
                            dotPos = expVal;
                        } else {
                            dotMode = 3;
                            dotPos = expVal - sigDigits + 1;
                        }
                    } else {
                        dotMode = 2;
                        leadZeros = -expVal;
                        totalLen += leadZeros;
                    }
                }
            }
            padChar = ((spec->flags & (kFlagLeft | kFlagZero)) == kFlagZero) ? '0' : ' ';
            emitFormatted();
            return;
        }
        default: {
            sink->vtbl->writeChar(sink, origSpec, 1);
            return;
        }
    }
}

// 0x1404D6F70 (3112B)
void PrintfParseAndFormat(const u8* fmt, const i32* rawArgs, u8 positional, void* rawSink) {
    if (fmt == nullptr || *fmt == '\0') {
        return;
    }
    auto* sink = static_cast<PrintfSink*>(rawSink);
    PrintfParserState state{};
    PrintfSpecList orderList{};
    PrintfSpecList posList{};
    u32 specCount = 0;
    u32 totalArgSlots = 0;
    PrintfSpec56* cur = nullptr;
    bool inSpec = false;
    bool flagsInvalid = false;

    const u8* p = fmt;
    const u8* scan = fmt;
    while (*p != '\0') {
        const u8 ch = *p;
        if (!inSpec) {
            if (ch == '%') {
                inSpec = true;
                if (cur == nullptr) {
                    if (specCount >= 12) {
                        return;
                    }
                    cur = &state.specs[specCount++];
                }
                ResetSpec(cur);
                cur->start = p;
            } else if (positional == 0) {
                sink->vtbl->writeChar(sink, static_cast<char>(ch), 1);
            }
            ++p;
            continue;
        }

        bool doneSpec = false;
        switch (ch) {
            case ' ':
                if (cur->width != -1 || cur->precision != -1 || cur->lengthMod != 0 || cur->specChar != 0) {
                    flagsInvalid = true;
                }
                cur->flags |= kFlagSpace;
                break;
            case '#':
                if (cur->width != -1 || cur->precision != -1 || cur->lengthMod != 0 || cur->specChar != 0) {
                    flagsInvalid = true;
                }
                cur->flags |= kFlagAlt;
                break;
            case '+':
                if (cur->width != -1 || cur->precision != -1 || cur->lengthMod != 0 || cur->specChar != 0) {
                    flagsInvalid = true;
                }
                cur->flags |= kFlagPlus;
                break;
            case '-':
                if (cur->width != -1 || cur->precision != -1 || cur->lengthMod != 0 || cur->specChar != 0) {
                    flagsInvalid = true;
                    break;
                }
                cur->flags |= kFlagLeft;
                break;
            case '0':
                if (cur->width == -1) {
                    if (cur->precision != -1 || cur->lengthMod != 0 || cur->specChar != 0) {
                        flagsInvalid = true;
                    }
                    cur->flags |= kFlagZero;
                    break;
                }
                goto parse_num;
            case '.':
                if (cur->width == -1) {
                    cur->width = 0;
                }
                if ((p[1] < '0' || p[1] > '9') && p[1] != '*') {
                    cur->precision = 0;
                }
                break;
            case '*':
            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
            case '8':
            case '9': {
            parse_num:
                bool isStar = (ch == '*');
                bool overflow = false;
                i32 num = -2;
                if (isStar) {
                    ++p;
                    if (static_cast<char>(*p) >= '0' && static_cast<char>(*p) <= '9') {
                        num = ParseDecInt(p, &overflow);
                        if (num == -1 || num > 12 || *p != '$' || positional == 0) {
                            ResetSpec(cur);
                            doneSpec = true;
                            break;
                        }
                        --num;
                        ++p;
                    }
                } else {
                    num = ParseDecInt(p, &overflow);
                    if (num == -1) {
                        ResetSpec(cur);
                        doneSpec = true;
                        break;
                    }
                }
                if (*p == '$') {
                    if (cur->argIndex == -1 && cur->flags == 0 && cur->width == -1 && cur->precision == -1 &&
                        cur->lengthMod == 0 && cur->specChar == 0 && positional != 0 && num <= 12) {
                        cur->argIndex = static_cast<std::int8_t>(num - 1);
                    } else {
                        ResetSpec(cur);
                        doneSpec = true;
                    }
                } else if (*p == '.') {
                    if (cur->width == -1 && cur->precision == -1 && cur->lengthMod == 0 && cur->specChar == 0) {
                        cur->width = num;
                        if (isStar) {
                            cur->flags |= kFlagStarWidth;
                        }
                        --p;
                    } else {
                        ResetSpec(cur);
                        doneSpec = true;
                    }
                } else {
                    --p;
                    if (cur->width == -1 && cur->precision == -1 && cur->lengthMod == 0 && cur->specChar == 0) {
                        cur->width = num;
                        if (isStar) {
                            cur->flags |= kFlagStarWidth;
                        }
                    } else if (cur->precision == -1 && cur->lengthMod == 0 && cur->specChar == 0) {
                        cur->precision = num;
                        if (isStar) {
                            cur->flags |= kFlagStarPrec;
                        }
                    } else {
                        ResetSpec(cur);
                        doneSpec = true;
                    }
                }
                break;
            }
            case '%':
                cur->spanLen = static_cast<u64>(p - cur->start + 1);
                if (cur->spanLen != 2) {
                    ResetSpec(cur);
                } else {
                    cur->start += 1;
                }
                doneSpec = true;
                break;
            case 'h':
                if (cur->lengthMod != 0 || cur->specChar != 0) {
                    ResetSpec(cur);
                    doneSpec = true;
                } else if (p[1] == 'h') {
                    ++p;
                    cur->lengthMod = 10;
                } else {
                    cur->lengthMod = 1;
                }
                break;
            case 'l':
                if (cur->lengthMod != 0 || cur->specChar != 0) {
                    ResetSpec(cur);
                    doneSpec = true;
                } else if (p[1] == 'l') {
                    ++p;
                    cur->lengthMod = 3;
                } else {
                    cur->lengthMod = 2;
                }
                break;
            case 'L': cur->lengthMod = 4; break;
            case 'j': cur->lengthMod = 12; break;
            case 'q': cur->lengthMod = 9; break;
            case 't': cur->lengthMod = 13; break;
            case 'w': cur->lengthMod = 2; break;
            case 'z': cur->lengthMod = 11; break;
            case 'I': {
                ++p;
                if (static_cast<char>(*p) >= '0' && static_cast<char>(*p) <= '9') {
                    bool ov = false;
                    const i32 bits = ParseDecInt(p, &ov);
                    --p;
                    if (bits == 32) {
                        cur->lengthMod = 7;
                    } else if (bits == 64) {
                        cur->lengthMod = 8;
                    } else {
                        return;
                    }
                } else {
                    --p;
                    cur->lengthMod = 6;
                }
                break;
            }
            case 'C': cur->argKind = 2; doneSpec = true; break;
            case 'S': cur->argKind = 12; doneSpec = true; break;
            case 'c': cur->argKind = 1; doneSpec = true; break;
            case 's': cur->argKind = 11; doneSpec = true; break;
            case 'p': cur->argKind = 13; doneSpec = true; break;
            case 'X': case 'd': case 'i': case 'o': case 'u': case 'x':
                cur->argKind = g_w56a_lenToKind[cur->lengthMod];
                doneSpec = true;
                break;
            case 'A': case 'E': case 'F': case 'G': case 'a': case 'e': case 'f': case 'g':
                cur->argKind = (cur->lengthMod != 0) ? g_w56a_lenToKind[cur->lengthMod] : 10;
                doneSpec = true;
                break;
            default:
                ResetSpec(cur);
                doneSpec = true;
                break;
        }

        if (flagsInvalid && !doneSpec) {
            ResetSpec(cur);
            doneSpec = true;
        }

        if (doneSpec) {
            flagsInvalid = false;
            cur->specChar = static_cast<char>(ch);
            FinalizeCharWidth(cur);
            if (positional != 0) {
                cur->spanLen = static_cast<u64>(p - cur->start + 1);
                if (orderList.head != nullptr) {
                    orderList.tail->nextOrder = cur;
                } else {
                    orderList.head = cur;
                }
                orderList.tail = cur;
                cur->nextOrder = nullptr;
                ++totalArgSlots;
                if ((cur->flags & kFlagStarWidth) != 0) {
                    ++totalArgSlots;
                }
                if ((cur->flags & kFlagStarPrec) != 0) {
                    ++totalArgSlots;
                }
                if (cur->specChar != '%') {
                    if (posList.head == nullptr) {
                        posList.head = cur;
                        posList.tail = cur;
                        cur->nextPositional = nullptr;
                    } else if ((posList.head->argIndex != -1) == (cur->argIndex != -1)) {
                        if (cur->argIndex == -1) {
                            posList.tail->nextPositional = cur;
                            posList.tail = cur;
                            cur->nextPositional = nullptr;
                        } else {
                            PrintfSpec56* it = posList.head;
                            PrintfSpec56* prev = nullptr;
                            while (it != nullptr && it->argIndex < cur->argIndex) {
                                prev = it;
                                it = it->nextPositional;
                            }
                            if (prev != nullptr) {
                                prev->nextPositional = cur;
                            } else {
                                posList.head = cur;
                            }
                            cur->nextPositional = it;
                            if (it == nullptr) {
                                posList.tail = cur;
                            }
                        }
                    }
                }
                cur = nullptr;
            } else {
                if (cur->width == -2) {
                    cur->width = *rawArgs;
                    rawArgs += 2;
                }
                if (cur->precision == -2) {
                    cur->precision = *rawArgs;
                    rawArgs += 2;
                }
                u64 val = 0;
                switch (cur->argKind) {
                    case 1: case 2: case 3: case 4: case 5: case 7:
                        val = static_cast<u64>(*rawArgs);
                        rawArgs += 2;
                        break;
                    case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                        std::memcpy(&val, rawArgs, sizeof(val));
                        rawArgs += 2;
                        break;
                    default:
                        break;
                }
                PrintfFormatArg(cur, val, sink);
            }
            inSpec = false;
        }
        ++p;
    }

    if (positional == 0) {
        return;
    }

    if (posList.head != nullptr) {
        std::int8_t nextIdx = (posList.head->argIndex == -1) ? 0 : -1;
        for (PrintfSpec56* it = posList.head; it != nullptr; it = it->nextPositional) {
            if (it->argIndex == -1) {
                if (it->width == -2) {
                    it->flags |= kFlagStarWidth;
                    it->width = nextIdx++;
                }
                if (it->precision == -2) {
                    it->flags |= kFlagStarPrec;
                    it->precision = nextIdx++;
                }
                it->argIndex = nextIdx++;
            } else {
                if (it->argIndex - nextIdx > 1) {
                    return;
                }
                nextIdx = it->argIndex;
            }
        }
    }

    u32 filled = 0;
    for (PrintfSpec56* it = posList.head; it != nullptr; it = it->nextPositional) {
        for (i32 slot = filled; slot <= it->argIndex; ++slot) {
            u64 val = 0;
            if (slot == it->argIndex &&
                ((it->argKind >= 6 && it->argKind <= 15) && it->argKind != 7)) {
                std::memcpy(&val, rawArgs, sizeof(val));
            } else {
                val = static_cast<u64>(*rawArgs);
            }
            rawArgs += 2;
            state.args[slot] = val;
            ++filled;
        }
    }
    while (filled < totalArgSlots) {
        state.args[filled++] = static_cast<u64>(*rawArgs);
        rawArgs += 2;
    }

    PrintfSpec56* next = orderList.head;
    while (*scan != '\0') {
        if (next != nullptr) {
            while (scan < next->start) {
                sink->vtbl->writeChar(sink, static_cast<char>(*scan++), 1);
            }
            if (next->argIndex != -1) {
                if ((next->flags & kFlagStarWidth) != 0) {
                    next->width = static_cast<i32>(state.args[next->width]);
                }
                if ((next->flags & kFlagStarPrec) != 0) {
                    next->precision = static_cast<i32>(state.args[next->precision]);
                }
                PrintfFormatArg(next, state.args[next->argIndex], sink);
            }
            scan += next->spanLen;
            next = next->nextOrder;
        } else {
            sink->vtbl->writeChar(sink, static_cast<char>(*scan++), 1);
        }
    }
}

} // namespace wow
