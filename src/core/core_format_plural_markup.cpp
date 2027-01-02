#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct GrammarVtable {
    u8 pad00[0x08];
    u32 (*selectPluralIndex)(void* self, u32 count); // +0x08
};

struct GrammarFormatter {
    const GrammarVtable* vtable; // +0x00
    char outputBuf[0x100]; // +0x08
};

} // namespace

// 0x140994D50 (404B)
extern "C" char* core_format_plural_markup(GrammarFormatter* fmt, const char* input) {
    char* out = fmt->outputBuf;
    const char* src = input;
    bool inNumber = false;
    u32 currentNum = 0;

    while (*src != '\0') {
        const char ch = *src;
        if (ch >= '0' && ch <= '9') {
            currentNum = inNumber
                ? (currentNum * 10u + static_cast<u32>(ch - '0'))
                : static_cast<u32>(ch - '0');
            inNumber = true;
        } else {
            inNumber = false;
        }

        if (ch == '|') {
            if (src[1] == '4' && (src[2] < '0' || src[2] > '9')) {
                src += 2;
                const u32 choice = fmt->vtable->selectPluralIndex(fmt, currentNum);
                for (u32 idx = 0; idx < choice && *src != '\0'; ++idx) {
                    while (*src != '\0' && *src != ':' && *src != ';') {
                        ++src;
                    }
                    if (*src == '\0' || *src == ';') {
                        break;
                    }
                    ++src;
                }
                while (*src == ' ') {
                    ++src;
                }
                while (*src != '\0' && *src != ':' && *src != ';') {
                    *out++ = *src++;
                }
                if (*src == '\0') {
                    break;
                }
                while (*src != '\0' && *src != ';') {
                    ++src;
                }
                if (*src == '\0') {
                    break;
                }
                ++src;
                continue;
            }
            *out++ = '|';
            *out++ = src[1];
            src += 2;
            continue;
        }

        *out++ = ch;
        ++src;
    }

    *out = '\0';
    return fmt->outputBuf;
}

} // namespace core
} // namespace wow
