#include "wow/core.h"

#include <cstdint>
#include <limits>

extern "C" {
// 0x1405265C0
double sub_1405265C0(const char* text, const char** endPtr);
} // extern "C"

namespace {
inline bool IsSpaceWide(wchar_t ch) {
    return ch == L' ' || (ch >= L'\t' && ch <= L'\r');
}

inline wchar_t ToLowerAscii(wchar_t ch) {
    return (ch >= L'A' && ch <= L'Z') ? static_cast<wchar_t>(ch + 32) : ch;
}
} // namespace

// 0x1404E5B30 (643B)
double CoreStr_ParseWideDouble_1404E5B30(const wchar_t* input, const wchar_t** outEnd, bool* outIsInf) {
    const wchar_t* p = input;
    while (IsSpaceWide(*p)) {
        ++p;
    }
    const wchar_t sign = *p;
    if (sign == L'+' || sign == L'-') {
        ++p;
    }

    if (ToLowerAscii(*p) == L'n' && ToLowerAscii(p[1]) == L'a' && ToLowerAscii(p[2]) == L'n') {
        p += 3;
        if (*p == L'(') {
            do {
                ++p;
            } while (*p != L')');
        }
        return std::numeric_limits<double>::quiet_NaN();
    }

    if (ToLowerAscii(*p) == L'i' && ToLowerAscii(p[1]) == L'n' && ToLowerAscii(p[2]) == L'f') {
        p += 3;
        if (ToLowerAscii(p[0]) == L'i' && ToLowerAscii(p[1]) == L'n' &&
            ToLowerAscii(p[2]) == L'i' && ToLowerAscii(p[3]) == L't' &&
            ToLowerAscii(p[4]) == L'y') {
            p += 5;
        }
        if (outEnd != nullptr) {
            *outEnd = p;
        }
        if (outIsInf != nullptr) {
            *outIsInf = false;
        }
        return (sign == L'-') ? -std::numeric_limits<double>::infinity()
                              : std::numeric_limits<double>::infinity();
    }

    const wchar_t* start = input;
    while (IsSpaceWide(*start)) {
        ++start;
    }
    char narrow[34]{};
    const wchar_t* src = start;
    std::size_t n = 0;
    while (*src != L'\0' && *src >= 0x20 && *src <= 0x7E && n < 33) {
        narrow[n++] = static_cast<char>(*src++);
    }
    narrow[n] = '\0';
    const char* narrowEnd = narrow + 33;
    const double value = sub_1405265C0(narrow, &narrowEnd);
    if (outEnd != nullptr) {
        *outEnd = start + (narrowEnd - narrow);
    }
    if (outIsInf != nullptr) {
        *outIsInf = (value == std::numeric_limits<double>::infinity() ||
                     value == -std::numeric_limits<double>::infinity());
    }
    return value;
}
