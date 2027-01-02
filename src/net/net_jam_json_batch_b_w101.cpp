#include "wow/net.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101nb_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

struct BitWriterState {
    uintptr_t store;
    uint8_t curByte;
    uint8_t bitPos;
};

using PutU8Fn = void (__fastcall*)(uintptr_t store, uint8_t val);
using PutU16Fn = void (__fastcall*)(uintptr_t store, uint16_t val);
using PutU32Fn = void (__fastcall*)(uintptr_t store, uint32_t val);
using PutU64Fn = void (__fastcall*)(uintptr_t store, uint64_t val);
using PutFloatFn = void (__fastcall*)(uintptr_t store, float val);
using PutGuidFn = void (__fastcall*)(uintptr_t store, const void* guid);
using PutBytesFn = void (__fastcall*)(uintptr_t store, const void* data);
using FlushBitsFn = void (__fastcall*)(BitWriterState* bw);
using PutBits7Fn = void (__fastcall*)(BitWriterState* bw, uint64_t val);
using WriteSubStructFn = uint8_t (__fastcall*)(const void* sub, uintptr_t store);

static inline void writeBit(BitWriterState& bw, uint8_t bitVal) {
    if (bitVal == (bitVal & 1u)) {
        bw.curByte = static_cast<uint8_t>(bitVal | (bw.curByte << 1));
        ++bw.bitPos;
        if (bw.bitPos == 8) {
            reinterpret_cast<PutU8Fn>(0x1405B9C70ULL)(bw.store, bw.curByte);
            bw.curByte = 0;
            bw.bitPos = 0;
        }
    }
}

struct JsonStream {
    char* cur;
    char* dst;
    char* start;
};

using ParseJsonStrFn = int64_t (__fastcall*)(uintptr_t reader, JsonStream* stream, uintptr_t handler, uint64_t isKey);
using SkipWsFn = int64_t (__fastcall*)(JsonStream* stream);
using SkipWsErrFn = int64_t (__fastcall*)(uintptr_t reader, JsonStream* stream);
using ParseJsonNumFn = int64_t (__fastcall*)(uintptr_t reader, JsonStream* stream, uintptr_t handler);

static inline bool isJsonWs(uint8_t ch) {
    return ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r';
}

static inline int32_t parseHex4(char*& cur, uintptr_t reader, int64_t errPos) {
    uint32_t val = 0;
    for (int i = 0; i < 4; ++i) {
        uint8_t c = static_cast<uint8_t>(*cur++);
        if (c >= '0' && c <= '9') {
            val = (val << 4) | (c - '0');
        } else if (c >= 'A' && c <= 'F') {
            val = (val << 4) | (c - 'A' + 10);
        } else if (c >= 'a' && c <= 'f') {
            val = (val << 4) | (c - 'a' + 10);
        } else {
            w101nb_at<uint32_t>(reader + 48) = 8;
            w101nb_at<int64_t>(reader + 56) = errPos;
            return -1;
        }
    }
    return static_cast<int32_t>(val);
}

} // namespace

// 0x140C75090 (2170B) - JamWriteUpdateObjectPayload
bool __fastcall JamWriteUpdateObjectPayload(const uint8_t* pkt, uintptr_t store) {
    auto flushBits = reinterpret_cast<FlushBitsFn>(0x140A3E480ULL);
    auto putU32 = reinterpret_cast<PutU32Fn>(0x1405B9DB0ULL);
    auto putFlt = reinterpret_cast<PutFloatFn>(0x1405B9E50ULL);
    auto putGuid = reinterpret_cast<PutGuidFn>(0x1402AB790ULL);
    auto putU16 = reinterpret_cast<PutU16Fn>(0x1405B9D10ULL);
    auto putU64 = reinterpret_cast<PutU64Fn>(0x1405B9F90ULL);

    BitWriterState bw = { store, 0, 0 };
    static const uint32_t kFlagOffsets[18] = {
        0, 1, 2, 864, 928, 952, 976, 988, 1000,
        1010, 1024, 1760, 1780, 1816, 1824, 2296, 2912, 2928
    };
    for (uint32_t off : kFlagOffsets) {
        writeBit(bw, pkt[off]);
    }
    flushBits(&bw);

    bool ok = true;
    if (pkt[864]) {
        ok = reinterpret_cast<WriteSubStructFn>(0x140C5FB40ULL)(pkt + 8, store) != 0;
    }

    uint32_t arrCount = *reinterpret_cast<const uint32_t*>(pkt + 2944);
    putU32(store, arrCount);

    if (pkt[952]) {
        const float* f = reinterpret_cast<const float*>(pkt + 936);
        putFlt(store, f[0]);
        putFlt(store, f[1]);
        putFlt(store, f[2]);
        putFlt(store, f[3]);
    }
    if (pkt[976]) {
        putGuid(store, pkt + 960);
    }
    if (pkt[988]) {
        putU32(store, *reinterpret_cast<const uint32_t*>(pkt + 984));
    }
    if (pkt[1000]) {
        putU32(store, *reinterpret_cast<const uint32_t*>(pkt + 992));
        putFlt(store, *reinterpret_cast<const float*>(pkt + 996));
    }
    if (pkt[1010]) {
        const uint16_t* u = reinterpret_cast<const uint16_t*>(pkt + 1004);
        putU16(store, u[0]);
        putU16(store, u[1]);
        putU16(store, u[2]);
    }
    if (pkt[1024]) {
        putU64(store, *reinterpret_cast<const uint64_t*>(pkt + 1016));
    }

    int32_t n = static_cast<int32_t>(arrCount);
    if (n > 0) {
        const uint32_t* arr = *reinterpret_cast<const uint32_t* const*>(pkt + 2936);
        for (int32_t i = 0; i < n; ++i) {
            putU32(store, arr[i]);
        }
    }

    if (pkt[928]) {
        ok = (reinterpret_cast<WriteSubStructFn>(0x140C5FA30ULL)(pkt + 872, store) != 0) && ok;
    }
    if (pkt[1760]) {
        ok = (reinterpret_cast<WriteSubStructFn>(0x140C74210ULL)(pkt + 1032, store) != 0) && ok;
    }
    if (pkt[1780]) {
        putU32(store, *reinterpret_cast<const uint32_t*>(pkt + 1768));
        bw = { store, 0, 0 };
        writeBit(bw, pkt[1776]);
        flushBits(&bw);
        if (pkt[1776]) {
            putU32(store, *reinterpret_cast<const uint32_t*>(pkt + 1772));
        }
    }
    if (pkt[1816]) {
        bw = { store, 0, 0 };
        writeBit(bw, pkt[1784]);
        writeBit(bw, pkt[1785]);
        writeBit(bw, pkt[1808]);
        flushBits(&bw);
        if (pkt[1808]) {
            putGuid(store, pkt + 1792);
        }
    }
    if (pkt[2296]) {
        bw = { store, 0, 0 };
        writeBit(bw, pkt[1960]);
        writeBit(bw, pkt[2288]);
        flushBits(&bw);
        if (pkt[1960]) {
            const char* str = reinterpret_cast<const char*>(pkt + 1832);
            uint64_t len = std::strlen(str);
            bw = { store, 0, 0 };
            reinterpret_cast<PutBits7Fn>(0x140A3F9B0ULL)(&bw, len);
            flushBits(&bw);
            reinterpret_cast<PutBytesFn>(0x1405BA730ULL)(store, str);
        }
        if (pkt[2288]) {
            ok = (reinterpret_cast<WriteSubStructFn>(0x140C53270ULL)(pkt + 1968, store) != 0) && ok;
        }
    }
    if (pkt[2912]) {
        ok = (reinterpret_cast<WriteSubStructFn>(0x140C75910ULL)(pkt + 2304, store) != 0) && ok;
    }
    if (pkt[2928]) {
        bw = { store, 0, 0 };
        writeBit(bw, pkt[2924]);
        flushBits(&bw);
        if (pkt[2924]) {
            putU32(store, *reinterpret_cast<const uint32_t*>(pkt + 2920));
        }
    }
    return ok;
}

// 0x140C88DB0 (2050B) - JsonParseValueInPlace
int64_t __fastcall JsonParseValueInPlace(uintptr_t reader, JsonStream* stream, uintptr_t handler) {
    char* cur = stream->cur;
    uint8_t ch = static_cast<uint8_t>(*cur);

    auto failSyntax = [reader, stream](char* pos, uint32_t code) -> int64_t {
        int64_t off = pos - stream->start;
        w101nb_at<uint32_t>(reader + 48) = code;
        w101nb_at<int64_t>(reader + 56) = off;
        return off;
    };

    switch (ch) {
    case '"':
        return reinterpret_cast<ParseJsonStrFn>(0x140C884F0ULL)(reader, stream, handler, 0);

    case '[': {
        stream->cur = cur + 1;
        w101nb_at<uint32_t>(handler + 112) = 9;
        auto skipWs = reinterpret_cast<SkipWsFn>(0x140C8A1F0ULL);
        auto skipWsErr = reinterpret_cast<SkipWsErrFn>(0x140C8A240ULL);
        int64_t res = skipWs(stream);
        if (w101nb_at<uint32_t>(reader + 48)) return res;

        if (*stream->cur == ']') {
            stream->cur += 1;
            w101nb_at<uint32_t>(handler + 112) = 10;
            return 10;
        }

        res = JsonParseValueInPlace(reader, stream, handler);
        if (w101nb_at<uint32_t>(reader + 48)) return res;

        for (;;) {
            res = skipWs(stream);
            if (w101nb_at<uint32_t>(reader + 48)) return res;
            char c = *stream->cur;
            if (c == ']') {
                stream->cur += 1;
                w101nb_at<uint32_t>(handler + 112) = 10;
                return 10;
            }
            if (c != ',') {
                return failSyntax(stream->cur, 7);
            }
            stream->cur += 1;
            res = skipWsErr(reader, stream);
            if (w101nb_at<uint32_t>(reader + 48)) return res;
            res = JsonParseValueInPlace(reader, stream, handler);
            if (w101nb_at<uint32_t>(reader + 48)) return res;
        }
    }

    case 'f':
        stream->cur = cur + 1;
        if (cur[1] != 'a') return failSyntax(cur + 1, 3);
        stream->cur = cur + 2;
        if (cur[2] != 'l') return failSyntax(cur + 2, 3);
        stream->cur = cur + 3;
        if (cur[3] != 's') return failSyntax(cur + 3, 3);
        stream->cur = cur + 4;
        if (cur[4] != 'e') return failSyntax(cur + 4, 3);
        stream->cur = cur + 5;
        w101nb_at<uint32_t>(handler + 112) = 3;
        std::memset(reinterpret_cast<void*>(handler), 0, 16);
        w101nb_at<uint16_t>(handler + 14) = 9;
        return 9;

    case 'n':
        stream->cur = cur + 1;
        if (cur[1] != 'u') return failSyntax(cur + 1, 3);
        stream->cur = cur + 2;
        if (cur[2] != 'l') return failSyntax(cur + 2, 3);
        stream->cur = cur + 3;
        if (cur[3] != 'l') return failSyntax(cur + 3, 3);
        stream->cur = cur + 4;
        w101nb_at<uint32_t>(handler + 112) = 2;
        std::memset(reinterpret_cast<void*>(handler), 0, 16);
        return reinterpret_cast<int64_t>(cur + 4);

    case 't':
        stream->cur = cur + 1;
        if (cur[1] != 'r') return failSyntax(cur + 1, 3);
        stream->cur = cur + 2;
        if (cur[2] != 'u') return failSyntax(cur + 2, 3);
        stream->cur = cur + 3;
        if (cur[3] != 'e') return failSyntax(cur + 3, 3);
        stream->cur = cur + 4;
        w101nb_at<uint32_t>(handler + 112) = 3;
        std::memset(reinterpret_cast<void*>(handler), 0, 16);
        w101nb_at<uint16_t>(handler + 14) = 10;
        return 10;

    case '{': {
        stream->cur = cur + 1;
        w101nb_at<uint32_t>(handler + 112) = 7;
        while (isJsonWs(static_cast<uint8_t>(*stream->cur))) {
            ++stream->cur;
        }
        if (w101nb_at<uint32_t>(reader + 48)) return static_cast<uint8_t>(*stream->cur);

        if (*stream->cur == '}') {
            stream->cur += 1;
            w101nb_at<uint32_t>(handler + 112) = 8;
            return reinterpret_cast<int64_t>(stream->cur);
        }

        const uint8_t* escTable = reinterpret_cast<const uint8_t*>(0x142791870ULL);
        auto skipWs = reinterpret_cast<SkipWsFn>(0x140C8A1F0ULL);
        auto skipWsErr = reinterpret_cast<SkipWsErrFn>(0x140C8A240ULL);

        for (;;) {
            if (*stream->cur != '"') {
                return failSyntax(stream->cur, 4);
            }
            char* strStart = stream->cur + 1;
            char* src = strStart;
            char* dst = strStart;
            bool failed = false;

            for (;;) {
                uint8_t c = static_cast<uint8_t>(*src);
                if (c == '\\') {
                    int64_t escOff = src - stream->start;
                    uint8_t esc = static_cast<uint8_t>(src[1]);
                    uint8_t mapped = escTable[esc];
                    if (mapped) {
                        *dst++ = static_cast<char>(mapped);
                        src += 2;
                    } else if (esc == 'u') {
                        src += 2;
                        int32_t cp = parseHex4(src, reader, escOff);
                        if (cp < 0 || w101nb_at<uint32_t>(reader + 48)) {
                            failed = true;
                            break;
                        }
                        if (cp >= 0xD800 && cp <= 0xDBFF) {
                            if (src[0] != '\\' || src[1] != 'u') {
                                w101nb_at<uint32_t>(reader + 48) = 9;
                                w101nb_at<int64_t>(reader + 56) = escOff;
                                failed = true;
                                break;
                            }
                            src += 2;
                            int32_t lo = parseHex4(src, reader, escOff);
                            if (lo < 0 || w101nb_at<uint32_t>(reader + 48)) {
                                failed = true;
                                break;
                            }
                            if (lo < 0xDC00 || lo > 0xDFFF) {
                                w101nb_at<uint32_t>(reader + 48) = 9;
                                w101nb_at<int64_t>(reader + 56) = escOff;
                                failed = true;
                                break;
                            }
                            cp = (((cp - 0xD800) << 10) | (lo - 0xDC00)) + 0x10000;
                        }
                        uint32_t ucp = static_cast<uint32_t>(cp);
                        if (ucp <= 0x7Fu) {
                            *dst++ = static_cast<char>(ucp);
                        } else if (ucp <= 0x7FFu) {
                            *dst++ = static_cast<char>(0xC0u | (ucp >> 6));
                            *dst++ = static_cast<char>(0x80u | (ucp & 0x3Fu));
                        } else if (ucp <= 0xFFFFu) {
                            *dst++ = static_cast<char>(0xE0u | (ucp >> 12));
                            *dst++ = static_cast<char>(0x80u | ((ucp >> 6) & 0x3Fu));
                            *dst++ = static_cast<char>(0x80u | (ucp & 0x3Fu));
                        } else {
                            *dst++ = static_cast<char>(0xF0u | (ucp >> 18));
                            *dst++ = static_cast<char>(0x80u | ((ucp >> 12) & 0x3Fu));
                            *dst++ = static_cast<char>(0x80u | ((ucp >> 6) & 0x3Fu));
                            *dst++ = static_cast<char>(0x80u | (ucp & 0x3Fu));
                        }
                    } else {
                        w101nb_at<uint32_t>(reader + 48) = 10;
                        w101nb_at<int64_t>(reader + 56) = escOff;
                        failed = true;
                        break;
                    }
                } else if (c == '"') {
                    *dst++ = '\0';
                    ++src;
                    break;
                } else if (c < 0x20u) {
                    w101nb_at<int64_t>(reader + 56) = src - stream->start;
                    w101nb_at<uint32_t>(reader + 48) = (c != 0) ? 12u : 11u;
                    failed = true;
                    break;
                } else {
                    *dst++ = static_cast<char>(c);
                    ++src;
                }
            }

            stream->cur = src;
            stream->dst = dst;
            if (failed || w101nb_at<uint32_t>(reader + 48)) {
                return w101nb_at<uint32_t>(reader + 48);
            }

            w101nb_at<uint32_t>(handler + 112) = 6;
            w101nb_at<uint16_t>(handler + 14) = 1029;
            w101nb_at<uint32_t>(handler) = static_cast<uint32_t>(dst - strStart - 1);
            uintptr_t strPtr = strStart ? reinterpret_cast<uintptr_t>(strStart) : 0x1425EF4F0ULL;
            w101nb_at<uint64_t>(handler + 8) = strPtr | (w101nb_at<uint64_t>(handler + 8) & 0xFFFF000000000000ULL);

            while (isJsonWs(static_cast<uint8_t>(*stream->cur))) {
                ++stream->cur;
            }
            if (w101nb_at<uint32_t>(reader + 48)) return static_cast<uint8_t>(*stream->cur);
            if (*stream->cur != ':') {
                return failSyntax(stream->cur, 5);
            }
            stream->cur += 1;
            while (isJsonWs(static_cast<uint8_t>(*stream->cur))) {
                ++stream->cur;
            }
            if (w101nb_at<uint32_t>(reader + 48)) return static_cast<uint8_t>(*stream->cur);

            int64_t res = JsonParseValueInPlace(reader, stream, handler);
            if (w101nb_at<uint32_t>(reader + 48)) return res;
            res = skipWs(stream);
            if (w101nb_at<uint32_t>(reader + 48)) return res;

            char sep = *stream->cur;
            if (sep == '}') {
                stream->cur += 1;
                w101nb_at<uint32_t>(handler + 112) = 8;
                return reinterpret_cast<int64_t>(stream->cur);
            }
            if (sep != ',') {
                return failSyntax(stream->cur, 6);
            }
            stream->cur += 1;
            res = skipWsErr(reader, stream);
            if (w101nb_at<uint32_t>(reader + 48)) return res;
        }
    }

    default:
        return reinterpret_cast<ParseJsonNumFn>(0x140C87170ULL)(reader, stream, handler);
    }
}

} // namespace wow
