#include "wow/data.h"
#include <cstdint>
#include <cstring>

struct ImGuiTextRange_141FF3BC0 {
    const char* begin;
    const char* end;
};

struct ImGuiTextFilter_141FF3BC0 {
    char inputBuf[0x100];           // +0x000
    std::int32_t filtersCount;      // +0x100
    std::uint32_t pad104;
    ImGuiTextRange_141FF3BC0* filtersData; // +0x108
    std::int32_t countGrep;         // +0x110
};

extern int DataCrt_ToUpper_1405369F4(int ch); // 0x1405369F4

static const char* FindSubstringCaseInsensitive(
    const char* haystack,
    const char* haystackEnd,
    const char* needle,
    const char* needleEnd)
{
    if (needleEnd == nullptr) {
        needleEnd = needle + std::strlen(needle);
    }
    const int needleFirst = DataCrt_ToUpper_1405369F4(static_cast<signed char>(needle[0]));
    while (haystackEnd != nullptr ? (haystack < haystackEnd) : (*haystack != '\0')) {
        if (DataCrt_ToUpper_1405369F4(static_cast<signed char>(*haystack)) == static_cast<signed char>(needleFirst)) {
            const char* p = needle + 1;
            const char* q = haystack + 1;
            while (p < needleEnd) {
                if (DataCrt_ToUpper_1405369F4(static_cast<signed char>(*q)) != DataCrt_ToUpper_1405369F4(static_cast<signed char>(*p))) {
                    break;
                }
                ++p;
                ++q;
            }
            if (p == needleEnd) {
                return haystack;
            }
        }
        ++haystack;
    }
    return nullptr;
}

// 0x141FF3BC0 (536B)
bool DataUi_TextFilterPass_141FF3BC0(const ImGuiTextFilter_141FF3BC0* filter, const char* text, const char* textEnd) {
    if (filter->filtersCount == 0) {
        return true;
    }
    if (text == nullptr) {
        text = "";
    }

    for (std::int32_t i = 0; i < filter->filtersCount; ++i) {
        const ImGuiTextRange_141FF3BC0& range = filter->filtersData[i];
        if (range.begin == range.end) {
            continue;
        }
        if (range.begin[0] == '-') {
            if (FindSubstringCaseInsensitive(text, textEnd, range.begin + 1, range.end) != nullptr) {
                return false;
            }
        } else {
            if (FindSubstringCaseInsensitive(text, textEnd, range.begin, range.end) != nullptr) {
                return true;
            }
        }
    }

    return filter->countGrep == 0;
}
