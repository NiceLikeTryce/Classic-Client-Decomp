#include "wow/net.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101ne_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline bool w101ne_is_ws(std::uint8_t ch) {
    return ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r';
}

inline void w101ne_skip_ws(std::uint64_t* stream) {
    const char* p = reinterpret_cast<const char*>(stream[0]);
    while (w101ne_is_ws(static_cast<std::uint8_t>(*p))) {
        ++p;
    }
    stream[0] = reinterpret_cast<std::uint64_t>(p);
}

inline int w101ne_hex_digit(char ch) {
    if (ch >= '0' && ch <= '9') return ch - '0';
    if (ch >= 'A' && ch <= 'F') return ch - 'A' + 10;
    if (ch >= 'a' && ch <= 'f') return ch - 'a' + 10;
    return -1;
}

inline void w101ne_push_byte(
    std::uintptr_t reader,
    std::uint8_t b,
    void (*expandBuf)(std::uintptr_t, std::int64_t)) {
    std::uint8_t* cur = w101ne_at<std::uint8_t*>(reader, 24);
    std::uint8_t* end = w101ne_at<std::uint8_t*>(reader, 32);
    if (end - cur < 1) {
        expandBuf(reader, 1);
        cur = w101ne_at<std::uint8_t*>(reader, 24);
    }
    *cur = b;
    w101ne_at<std::uint8_t*>(reader, 24) = cur + 1;
}

struct W101RjHooks {
    std::uintptr_t stackExpandAddr;
    std::uintptr_t escTableAddr;
    std::uintptr_t bufExpandAddr;
    std::uintptr_t keyCommitAddr;
    std::uintptr_t parseValAddr;
    std::uintptr_t skipWsAfterCommaAddr;
    std::uintptr_t endObjectAddr;
    bool useStringRefStruct;
    bool skipWsViaHelperAfterVal;
};

struct W101RjStrRef {
    const void* ptr;
    std::uint32_t len;
};

inline std::uint64_t w101ne_parse_object_impl(
    std::uintptr_t reader,
    std::uint64_t* stream,
    std::uint64_t* doc,
    const W101RjHooks& h) {
    auto stackExpand = reinterpret_cast<void (*)(void*, std::int64_t)>(h.stackExpandAddr);
    auto bufExpand = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(h.bufExpandAddr);
    auto parseVal = reinterpret_cast<std::uint64_t (*)(std::uintptr_t, std::uint64_t*, std::uint64_t*)>(h.parseValAddr);
    auto skipWsFn = reinterpret_cast<std::uint64_t (*)(std::uint64_t*)>(0x140289AA0ULL);
    auto skipWsCommaFn = reinterpret_cast<std::uint64_t (*)(std::uintptr_t, std::uint64_t*)>(h.skipWsAfterCommaAddr);
    auto endObject = reinterpret_cast<std::uint64_t (*)(std::uint64_t*, std::uint32_t)>(h.endObjectAddr);
    const std::uint8_t* escTbl = reinterpret_cast<const std::uint8_t*>(h.escTableAddr);

    ++stream[0];
    std::uint64_t* stack = doc + 4;
    if (static_cast<std::int64_t>(stack[4] - stack[3]) < 16) {
        stackExpand(stack, 1);
    }
    std::uintptr_t slot = static_cast<std::uintptr_t>(stack[3]);
    stack[3] = slot + 16;
    std::memset(reinterpret_cast<void*>(slot), 0, 16);
    w101ne_at<std::uint16_t>(slot, 14) = 3;

    w101ne_skip_ws(stream);
    if (w101ne_at<std::uint32_t>(reader, 48) != 0) {
        return 0;
    }
    if (*reinterpret_cast<const char*>(stream[0]) == '}') {
        ++stream[0];
        std::uintptr_t top = static_cast<std::uintptr_t>(doc[7]);
        w101ne_at<std::uint16_t>(top, -2) = 3;
        w101ne_at<std::uint64_t>(top, -8) &= 0xFFFF000000000000ULL;
        w101ne_at<std::uint64_t>(top, -16) = 0;
        return top;
    }

    std::uint32_t memberCount = 0;
    while (true) {
        if (*reinterpret_cast<const char*>(stream[0]) != '"') {
            std::uint64_t off = stream[0] - stream[1];
            w101ne_at<std::uint32_t>(reader, 48) = 4;
            w101ne_at<std::uint64_t>(reader, 56) = off;
            return off;
        }

        const char* p = reinterpret_cast<const char*>(stream[0] + 1);
        const char* base = reinterpret_cast<const char*>(stream[1]);
        std::uint32_t outLen = 0;

        while (true) {
            std::uint8_t ch = static_cast<std::uint8_t>(*p);
            if (ch == '\\') {
                std::uint64_t errOff = static_cast<std::uint64_t>(p - base);
                std::uint8_t esc = static_cast<std::uint8_t>(p[1]);
                p += 1;
                std::uint8_t mapped = escTbl[esc];
                if (mapped != 0) {
                    ++p;
                    w101ne_push_byte(reader, mapped, bufExpand);
                    ++outLen;
                    continue;
                }
                if (esc != 'u') {
                    w101ne_at<std::uint32_t>(reader, 48) = 10;
                    w101ne_at<std::uint64_t>(reader, 56) = errOff;
                    break;
                }
                ++p;
                std::uint32_t cp = 0;
                bool badHex = false;
                for (int d = 0; d < 4; ++d) {
                    int v = w101ne_hex_digit(*p++);
                    if (v < 0) {
                        badHex = true;
                        break;
                    }
                    cp = (cp << 4) | static_cast<std::uint32_t>(v);
                }
                if (badHex) {
                    w101ne_at<std::uint32_t>(reader, 48) = 8;
                    w101ne_at<std::uint64_t>(reader, 56) = errOff;
                    break;
                }
                if (w101ne_at<std::uint32_t>(reader, 48) != 0) {
                    break;
                }
                if (cp >= 0xD800U && cp <= 0xDBFFU) {
                    if (p[0] != '\\' || p[1] != 'u') {
                        w101ne_at<std::uint32_t>(reader, 48) = 9;
                        w101ne_at<std::uint64_t>(reader, 56) = errOff;
                        break;
                    }
                    p += 2;
                    std::uint32_t lo = 0;
                    for (int d = 0; d < 4; ++d) {
                        int v = w101ne_hex_digit(*p++);
                        if (v < 0) {
                            badHex = true;
                            break;
                        }
                        lo = (lo << 4) | static_cast<std::uint32_t>(v);
                    }
                    if (badHex) {
                        w101ne_at<std::uint32_t>(reader, 48) = 8;
                        w101ne_at<std::uint64_t>(reader, 56) = errOff;
                        break;
                    }
                    if (w101ne_at<std::uint32_t>(reader, 48) != 0) {
                        break;
                    }
                    if (lo < 0xDC00U || lo > 0xDFFFU) {
                        w101ne_at<std::uint32_t>(reader, 48) = 9;
                        w101ne_at<std::uint64_t>(reader, 56) = errOff;
                        break;
                    }
                    cp = (((cp - 0xD800U) << 10) | (lo - 0xDC00U)) + 0x10000U;
                }
                if (cp <= 0x7FU) {
                    w101ne_push_byte(reader, static_cast<std::uint8_t>(cp), bufExpand);
                    outLen += 1;
                } else if (cp <= 0x7FFU) {
                    w101ne_push_byte(reader, static_cast<std::uint8_t>((cp >> 6) | 0xC0U), bufExpand);
                    w101ne_push_byte(reader, static_cast<std::uint8_t>((cp & 0x3FU) | 0x80U), bufExpand);
                    outLen += 2;
                } else if (cp <= 0xFFFFU) {
                    w101ne_push_byte(reader, static_cast<std::uint8_t>((cp >> 12) | 0xE0U), bufExpand);
                    w101ne_push_byte(reader, static_cast<std::uint8_t>(((cp >> 6) & 0x3FU) | 0x80U), bufExpand);
                    w101ne_push_byte(reader, static_cast<std::uint8_t>((cp & 0x3FU) | 0x80U), bufExpand);
                    outLen += 3;
                } else {
                    w101ne_push_byte(reader, static_cast<std::uint8_t>((cp >> 18) | 0xF0U), bufExpand);
                    w101ne_push_byte(reader, static_cast<std::uint8_t>(((cp >> 12) & 0x3FU) | 0x80U), bufExpand);
                    w101ne_push_byte(reader, static_cast<std::uint8_t>(((cp >> 6) & 0x3FU) | 0x80U), bufExpand);
                    w101ne_push_byte(reader, static_cast<std::uint8_t>((cp & 0x3FU) | 0x80U), bufExpand);
                    outLen += 4;
                }
                continue;
            }
            if (ch == '"') {
                ++p;
                w101ne_push_byte(reader, 0, bufExpand);
                ++outLen;
                break;
            }
            if (ch < 0x20U) {
                w101ne_at<std::uint64_t>(reader, 56) = static_cast<std::uint64_t>(p - base);
                w101ne_at<std::uint32_t>(reader, 48) = ch ? 12U : 11U;
                break;
            }
            ++p;
            w101ne_push_byte(reader, ch, bufExpand);
            ++outLen;
        }

        stream[0] = reinterpret_cast<std::uint64_t>(p);
        if (w101ne_at<std::uint32_t>(reader, 48) != 0) {
            return w101ne_at<std::uint32_t>(reader, 48);
        }

        std::uint32_t strLen = outLen - 1;
        w101ne_at<std::uintptr_t>(reader, 24) -= outLen;
        std::uintptr_t strPtr = w101ne_at<std::uintptr_t>(reader, 24);
        if (static_cast<std::int64_t>(stack[4] - stack[3]) < 16) {
            stackExpand(stack, 1);
        }
        std::uintptr_t keySlot = static_cast<std::uintptr_t>(stack[3]);
        stack[3] = keySlot + 16;

        if (h.useStringRefStruct) {
            W101RjStrRef ref{strPtr ? reinterpret_cast<const void*>(strPtr) : reinterpret_cast<const void*>(0x1425EF4F0ULL), strLen};
            std::memset(reinterpret_cast<void*>(keySlot), 0, 16);
            auto commitRef = reinterpret_cast<void (*)(std::uintptr_t, W101RjStrRef*, std::uint64_t)>(h.keyCommitAddr);
            commitRef(keySlot, &ref, doc[2]);
        } else {
            auto commitRaw = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint32_t, std::uint64_t)>(h.keyCommitAddr);
            commitRaw(keySlot, strPtr, strLen, doc[2]);
        }

        w101ne_skip_ws(stream);
        if (w101ne_at<std::uint32_t>(reader, 48) != 0) {
            return 0;
        }
        if (*reinterpret_cast<const char*>(stream[0]) != ':') {
            std::uint64_t off = stream[0] - stream[1];
            w101ne_at<std::uint32_t>(reader, 48) = 5;
            w101ne_at<std::uint64_t>(reader, 56) = off;
            return off;
        }
        ++stream[0];
        w101ne_skip_ws(stream);
        if (w101ne_at<std::uint32_t>(reader, 48) != 0) {
            return 0;
        }

        std::uint64_t r = parseVal(reader, stream, doc);
        if (w101ne_at<std::uint32_t>(reader, 48) != 0) {
            return r;
        }
        if (h.skipWsViaHelperAfterVal) {
            r = skipWsFn(stream);
        } else {
            w101ne_skip_ws(stream);
        }
        if (w101ne_at<std::uint32_t>(reader, 48) != 0) {
            return r;
        }

        ++memberCount;
        char term = *reinterpret_cast<const char*>(stream[0]);
        if (term == ',') {
            ++stream[0];
            if (h.skipWsAfterCommaAddr == 0x140289AA0ULL) {
                r = skipWsFn(stream);
            } else {
                r = skipWsCommaFn(reader, stream);
            }
            if (w101ne_at<std::uint32_t>(reader, 48) != 0) {
                return r;
            }
            continue;
        }
        if (term == '}') {
            ++stream[0];
            r = endObject(doc, memberCount);
            if (static_cast<std::uint8_t>(r) != 0) {
                return r;
            }
            std::uint64_t off = stream[0] - stream[1];
            w101ne_at<std::uint32_t>(reader, 48) = 16;
            w101ne_at<std::uint64_t>(reader, 56) = off;
            return off;
        }

        std::uint64_t off = stream[0] - stream[1];
        w101ne_at<std::uint32_t>(reader, 48) = 6;
        w101ne_at<std::uint64_t>(reader, 56) = off;
        return off;
    }
}

} // namespace

// 0x141F43FD0 (1948B) - RapidJsonParseObjectVariantA
std::uint64_t RapidJsonParseObjectVariantA(std::uintptr_t reader, std::uint64_t* stream, std::uint64_t* doc) {
    static const W101RjHooks kHooks{
        0x140288040ULL,
        0x1425EF500ULL,
        0x140287F90ULL,
        0x141F45090ULL,
        0x141F44C40ULL,
        0x140289AA0ULL,
        0x141F45AA0ULL,
        false,
        false,
    };
    return w101ne_parse_object_impl(reader, stream, doc, kHooks);
}

// 0x1425050D0 (1941B) - RapidJsonParseObjectVariantB
std::uint64_t RapidJsonParseObjectVariantB(std::uintptr_t reader, std::uint64_t* stream, std::uint64_t* doc) {
    static const W101RjHooks kHooks{
        0x142502AE0ULL,
        0x142976FA0ULL,
        0x142502A40ULL,
        0x14250A7F0ULL,
        0x142506C60ULL,
        0x140289AF0ULL,
        0x142508AE0ULL,
        true,
        true,
    };
    return w101ne_parse_object_impl(reader, stream, doc, kHooks);
}

// 0x142504200 (1941B) - RapidJsonParseObjectVariantC
std::uint64_t RapidJsonParseObjectVariantC(std::uintptr_t reader, std::uint64_t* stream, std::uint64_t* doc) {
    static const W101RjHooks kHooks{
        0x142502AE0ULL,
        0x1429771A0ULL,
        0x142502A40ULL,
        0x14250A7F0ULL,
        0x1425063D0ULL,
        0x140289AF0ULL,
        0x142508AE0ULL,
        true,
        true,
    };
    return w101ne_parse_object_impl(reader, stream, doc, kHooks);
}

// 0x141F93A40 (1941B) - RapidJsonParseObjectVariantD
std::uint64_t RapidJsonParseObjectVariantD(std::uintptr_t reader, std::uint64_t* stream, std::uint64_t* doc) {
    static const W101RjHooks kHooks{
        0x141F93120ULL,
        0x1428C3370ULL,
        0x141F93050ULL,
        0x141F99A80ULL,
        0x141F946D0ULL,
        0x140289AF0ULL,
        0x141F98CA0ULL,
        true,
        true,
    };
    return w101ne_parse_object_impl(reader, stream, doc, kHooks);
}

} // namespace wow
