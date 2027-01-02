#include "wow/core.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using u16 = uint16_t;
using u32 = uint32_t;

struct CoreWideParser {
    const wchar_t* cur;
    const wchar_t** endPtr;
};

struct CoreLocaleGuard {
    void* state;
    uint8_t pad8[0x10];
    uint8_t active;
};

extern "C" {
i32* core_crt_errno_ptr(void); // 0x140537754
void core_crt_invalid_param(void); // 0x14050f674
void core_crt_locale_init(CoreLocaleGuard* guard, void* locale); // 0x14050f768
i32 core_crt_iswctype(u16 ch, i32 mask); // 0x14055d20c
}

inline i32 decode_unicode_digit(u16 ch) {
    if (ch >= 0x0030u && ch < 0x003Au) return static_cast<i32>(ch - 0x0030u);
    if (ch >= 0xFF10u) return (ch < 0xFF1Au) ? static_cast<i32>(ch - 0xFF10u) : -1;
    if (ch >= 0x0660u && ch < 0x066Au) return static_cast<i32>(ch - 0x0660u);
    if (ch >= 0x06F0u && ch < 0x06FAu) return static_cast<i32>(ch - 0x06F0u);
    if (ch >= 0x0966u && ch < 0x0970u) return static_cast<i32>(ch - 0x0966u);
    if (ch >= 0x09E6u && ch < 0x09F0u) return static_cast<i32>(ch - 0x09E6u);
    if (ch >= 0x0A66u && ch < 0x0A70u) return static_cast<i32>(ch - 0x0A66u);
    if (ch >= 0x0AE6u && ch < 0x0AF0u) return static_cast<i32>(ch - 0x0AE6u);
    if (ch >= 0x0B66u && ch < 0x0B70u) return static_cast<i32>(ch - 0x0B66u);
    if (ch >= 0x0C66u && ch < 0x0C70u) return static_cast<i32>(ch - 0x0C66u);
    if (ch >= 0x0CE6u && ch < 0x0CF0u) return static_cast<i32>(ch - 0x0CE6u);
    if (ch >= 0x0D66u && ch < 0x0D70u) return static_cast<i32>(ch - 0x0D66u);
    if (ch >= 0x0E50u && ch < 0x0E5Au) return static_cast<i32>(ch - 0x0E50u);
    if (ch >= 0x0ED0u && ch < 0x0EDAu) return static_cast<i32>(ch - 0x0ED0u);
    if (ch >= 0x0F20u && ch < 0x0F2Au) return static_cast<i32>(ch - 0x0F20u);
    if (ch >= 0x1040u && ch < 0x104Au) return static_cast<i32>(ch - 0x1040u);
    if (ch >= 0x17E0u && ch < 0x17EAu) return static_cast<i32>(ch - 0x17E0u);
    if (ch >= 0x1810u && ch < 0x181Au) return static_cast<i32>(ch - 0x1810u);
    return -1;
}

inline i32 decode_radix_digit(u16 ch) {
    i32 d = decode_unicode_digit(ch);
    if (d != -1) {
        return d;
    }
    if (ch >= 'A' && ch <= 'Z') {
        return static_cast<i32>(ch - 'A' + 10);
    }
    if (ch >= 'a' && ch <= 'z') {
        return static_cast<i32>(ch - 'a' + 10);
    }
    return -1;
}

} // namespace

// 0x1405269DC (real 0x1405275DC, 1701B) — CRT wcstoul core parser
extern "C" u32 core_crt_wcstoul(void* locale, CoreWideParser* parser, i32 base, u32 flags) {
    if (!parser->cur || (base != 0 && (base < 2 || base > 36))) {
        *core_crt_errno_ptr() = 22;
        core_crt_invalid_param();
        if (parser->endPtr) {
            *parser->endPtr = parser->cur;
        }
        return 0;
    }

    CoreLocaleGuard guard{};
    core_crt_locale_init(&guard, locale);
    const wchar_t* start = parser->cur;
    u16 ch = static_cast<u16>(*parser->cur++);
    while (core_crt_iswctype(ch, 8)) {
        ch = static_cast<u16>(*parser->cur++);
    }

    if (ch == '-') {
        flags |= 2u;
    }
    if (ch == '-' || ch == '+') {
        ch = static_cast<u16>(*parser->cur++);
    }

    if (base == 0 || base == 16) {
        i32 first = decode_radix_digit(ch);
        if (first == 0) {
            u16 next = static_cast<u16>(*parser->cur++);
            if (next == 'x' || next == 'X') {
                ch = static_cast<u16>(*parser->cur++);
                if (base == 0) {
                    base = 16;
                }
            } else {
                --parser->cur;
                if (base == 0) {
                    base = 8;
                }
            }
        } else if (base == 0) {
            base = 10;
        }
    }

    u32 maxQuot = 0xFFFFFFFFu / static_cast<u32>(base);
    u32 maxRem = 0xFFFFFFFFu % static_cast<u32>(base);
    u32 acc = 0;

    for (;;) {
        i32 digit = decode_radix_digit(ch);
        if (digit == -1 || static_cast<u32>(digit) >= static_cast<u32>(base)) {
            break;
        }
        if (acc < maxQuot || (acc == maxQuot && static_cast<u32>(digit) <= maxRem)) {
            acc = acc * static_cast<u32>(base) + static_cast<u32>(digit);
            flags |= 8u;
        } else {
            flags |= 0x0Cu;
        }
        ch = static_cast<u16>(*parser->cur++);
    }

    --parser->cur;
    if ((flags & 8u) == 0u) {
        parser->cur = start;
        if (parser->endPtr) {
            *parser->endPtr = parser->cur;
        }
        return 0;
    }

    if ((flags & 4u) != 0u || ((flags & 1u) != 0u && (flags & 2u) != 0u && acc > 0x80000000u)) {
        *core_crt_errno_ptr() = 34;
        if ((flags & 1u) != 0u) {
            acc = (flags & 2u) ? 0x80000000u : 0x7FFFFFFFu;
        } else {
            acc = 0xFFFFFFFFu;
        }
    } else if ((flags & 2u) != 0u) {
        acc = 0u - acc;
    }

    if (parser->endPtr) {
        *parser->endPtr = parser->cur;
    }
    return acc;
}
