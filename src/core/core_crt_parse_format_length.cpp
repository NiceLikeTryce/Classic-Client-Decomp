#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct FormatParseState {
    u64 options; // +0x00
    u8 pad08[0x10];
    const char* cursor; // +0x18
    u8 pad20[0x0C];
    u32 errorCode; // +0x2C
    u8 pad30[0x0C];
    u32 lengthCode; // +0x3C
    u8 pad40[1];
    char ch; // +0x41
};

extern "C" bool core_crt_parse_format_fallback(FormatParseState* state); // 0x1405172E8
extern "C" u32* core_crt_errno_ptr(); // 0x140536B54
extern "C" void core_crt_invalid_param(); // 0x14050EA74

} // namespace

// 0x1405163A0 (365B)
extern "C" bool core_crt_parse_format_length(FormatParseState* state) {
    const char ch = state->ch;
    if (ch == 'F') {
        if ((state->options & 8u) == 0) {
            state->errorCode = 7;
            return core_crt_parse_format_fallback(state);
        }
        return true;
    }
    if (ch == 'N') {
        if ((state->options & 8u) == 0) {
            state->errorCode = 8;
            *core_crt_errno_ptr() = 22;
            core_crt_invalid_param();
            return false;
        }
        return true;
    }
    if (state->lengthCode != 0) {
        *core_crt_errno_ptr() = 22;
        core_crt_invalid_param();
        return false;
    }

    switch (ch) {
        case 'I': {
            const char* p = state->cursor;
            if (p[0] == '3' && p[1] == '2') {
                state->lengthCode = 10;
                state->cursor = p + 2;
            } else if (p[0] == '6' && p[1] == '4') {
                state->lengthCode = 11;
                state->cursor = p + 2;
            } else {
                const u8 delta = static_cast<u8>(p[0] - 'X');
                if (delta <= 0x20u && ((0x120821001ULL >> delta) & 1ULL) != 0) {
                    state->lengthCode = 9;
                }
            }
            break;
        }
        case 'L':
            state->lengthCode = 8;
            break;
        case 'T':
            state->lengthCode = 13;
            break;
        case 'h':
            if (state->cursor[0] == 'h') {
                state->cursor += 1;
                state->lengthCode = 1;
            } else {
                state->lengthCode = 2;
            }
            break;
        case 'j':
            state->lengthCode = 5;
            break;
        case 'l':
            if (state->cursor[0] == 'l') {
                state->cursor += 1;
                state->lengthCode = 4;
            } else {
                state->lengthCode = 3;
            }
            break;
        case 't':
            state->lengthCode = 7;
            break;
        case 'w':
            state->lengthCode = 12;
            break;
        case 'z':
            state->lengthCode = 6;
            break;
        default:
            break;
    }
    return true;
}
