#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct FormatParserState {
    u8 flags; // +0x00
    u8 pad01[0x17];
    const u16* cursor; // +0x18
    u8 pad20[0x0c];
    i32 status; // +0x2c
    u8 pad30[0x0c];
    i32 lengthMod; // +0x3c
    u8 pad40[0x02];
    u16 currentChar; // +0x42
};

extern "C" {
bool core_crt_parse_spec_fallback(FormatParserState* state); // 0x140517e04
i32* core_crt_errno_ptr(void); // 0x140536b54
void core_crt_invalid_param(void); // 0x14050ea74
}

} // namespace

// 0x1405169CC (403B)
extern "C" bool core_crt_parse_wformat_length(FormatParserState* state) {
    const u16 ch = state->currentChar;
    if (ch == 'F') {
        if ((state->flags & 8u) != 0) {
            return true;
        }
        state->status = 7;
        return core_crt_parse_spec_fallback(state);
    }

    if (ch == 'N') {
        if ((state->flags & 8u) != 0) {
            return true;
        }
        state->status = 8;
        *core_crt_errno_ptr() = 0x16;
        core_crt_invalid_param();
        return false;
    }

    if (state->lengthMod != 0) {
        *core_crt_errno_ptr() = 0x16;
        core_crt_invalid_param();
        return false;
    }

    switch (ch) {
        case 'I': {
            const u16 first = state->cursor[0];
            const u16 second = state->cursor[1];
            if (first == '3' && second == '2') {
                state->lengthMod = 10;
                state->cursor += 2;
            } else if (first == '6' && second == '4') {
                state->lengthMod = 11;
                state->cursor += 2;
            } else {
                const u16 delta = static_cast<u16>(first - 'X');
                constexpr u64 kIntSpecMask = 0x120821001ULL;
                if (delta <= 0x20u && ((kIntSpecMask >> delta) & 1ULL) != 0) {
                    state->lengthMod = 9;
                }
            }
            break;
        }
        case 'L':
            state->lengthMod = 8;
            break;
        case 'T':
            state->lengthMod = 13;
            break;
        case 'h':
            if (*state->cursor == 'h') {
                ++state->cursor;
                state->lengthMod = 1;
            } else {
                state->lengthMod = 2;
            }
            break;
        case 'j':
            state->lengthMod = 5;
            break;
        case 'l':
            if (*state->cursor == 'l') {
                ++state->cursor;
                state->lengthMod = 4;
            } else {
                state->lengthMod = 3;
            }
            break;
        case 't':
            state->lengthMod = 7;
            break;
        case 'w':
            state->lengthMod = 12;
            break;
        case 'z':
            state->lengthMod = 6;
            break;
        default:
            break;
    }
    return true;
}

} // namespace core
} // namespace wow
