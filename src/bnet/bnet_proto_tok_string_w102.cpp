#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using NextCharFn = void (*)(void*);
using RefreshFn = void (*)(void*);
using AssignStrFn = void (*)(void*, uint64_t);
using FreeFn = void (*)(char*, const char*, uint32_t);

const auto fn_nextChar = reinterpret_cast<NextCharFn>(0x1422580F0ULL);
const auto fn_refresh = reinterpret_cast<RefreshFn>(0x142259960ULL);
const auto fn_assignStr = reinterpret_cast<AssignStrFn>(0x1401FF710ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);

const char* const kTagD = reinterpret_cast<const char*>(0x142BE55A0ULL);

struct StdStr {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[24];
};

static inline bool isHex(char c) {
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}

static inline void emitErr(uint8_t* tok, const char* msg, uint64_t len) {
    StdStr s{};
    s.ptr = s.inlineBuf;
    s.cap = 0x800000000000000FULL;
    fn_assignStr(&s, len);
    std::memcpy(s.ptr, msg, len);
    s.ptr[len] = '\0';
    s.len = len;
    int64_t err = *reinterpret_cast<const int64_t*>(tok + 136);
    auto vtbl = *reinterpret_cast<void***>(err);
    reinterpret_cast<void (*)(int64_t, uint32_t, uint32_t, StdStr*)>(vtbl[1])(
        err, *reinterpret_cast<const uint32_t*>(tok + 172), *reinterpret_cast<const uint32_t*>(tok + 176), &s);
    if ((s.cap & 0x8000000000000000ULL) == 0) {
        fn_free(s.ptr, kTagD, 0xFFFFFFFAu);
    }
}

static inline void advanceChar(uint8_t* tok) {
    char c = static_cast<char>(tok[144]);
    if (c == '\n') {
        ++(*reinterpret_cast<int32_t*>(tok + 172));
        *reinterpret_cast<int32_t*>(tok + 176) = 0;
    } else {
        int32_t col = *reinterpret_cast<int32_t*>(tok + 176);
        *reinterpret_cast<int32_t*>(tok + 176) = (c == '\t') ? (col - col % 8 + 8) : (col + 1);
    }
    int32_t pos = (*reinterpret_cast<int32_t*>(tok + 164))++;
    if (pos + 1 >= *reinterpret_cast<const int32_t*>(tok + 160)) {
        fn_refresh(tok);
    } else {
        tok[144] = (*reinterpret_cast<const uint8_t* const*>(tok + 152))[pos + 1];
    }
}

} // namespace

// 0x142256330 (1721B) - BnetProtobufTokenizerConsumeString
void BnetProtobufTokenizerConsumeString(int64_t tokPtr, char quote) {
    auto* tok = reinterpret_cast<uint8_t*>(tokPtr);
    const uint64_t kSimpleEsc = 0x00A8808C20000001ULL;

    while (true) {
        char c = static_cast<char>(tok[144]);
        if (!c) {
            emitErr(tok, "Unexpected end of string.", 25);
            return;
        }
        if (c == '\n') {
            if (!tok[205]) {
                emitErr(tok, "String literals cannot cross line boundaries.", 45);
                return;
            }
            advanceChar(tok);
            continue;
        }
        if (c == '\\') {
            advanceChar(tok);
            char e = static_cast<char>(tok[144]);
            bool isSimple = (static_cast<uint8_t>(e - 63) <= 55u && ((kSimpleEsc >> (e - 63)) & 1ULL)) ||
                            e == '\'' || e == '"';
            if (!isSimple && (static_cast<uint8_t>(e - '0') > 7u)) {
                if (e == 'x' || e == 'X') {
                    fn_nextChar(tok);
                    if (isHex(static_cast<char>(tok[144]))) {
                        fn_nextChar(tok);
                    } else {
                        emitErr(tok, "Expected hex digits for escape sequence.", 40);
                    }
                    continue;
                }
                if (e == 'u') {
                    bool ok = true;
                    for (int i = 0; i < 4; ++i) {
                        fn_nextChar(tok);
                        if (!isHex(static_cast<char>(tok[144]))) { ok = false; break; }
                    }
                    if (!ok) {
                        emitErr(tok, "Expected four hex digits for \\u escape sequence.", 48);
                        continue;
                    }
                } else if (e == 'U') {
                    fn_nextChar(tok);
                    bool ok = (tok[144] == '0');
                    if (ok) { fn_nextChar(tok); ok = (tok[144] == '0'); }
                    if (ok) { fn_nextChar(tok); ok = (tok[144] == '0' || tok[144] == '1'); }
                    for (int i = 0; ok && i < 5; ++i) {
                        fn_nextChar(tok);
                        ok = isHex(static_cast<char>(tok[144]));
                    }
                    if (!ok) {
                        emitErr(tok, "Expected eight hex digits up to 10ffff for \\U escape sequence", 61);
                        continue;
                    }
                } else {
                    emitErr(tok, "Invalid escape sequence in string literal.", 42);
                    continue;
                }
            }
            fn_nextChar(tok);
            continue;
        }
        if (c == quote) {
            fn_nextChar(tok);
            return;
        }
        advanceChar(tok);
    }
}

} // namespace wow
