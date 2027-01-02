#include "wow/core.h"
#include <cstdint>

extern std::uint64_t CoreCrt_ParseWide_1404E6020(const wchar_t* s, wchar_t** endPtr, int base); // 0x1404E6020
extern std::uint64_t CoreCrt_ParseWide_1404E57A0(const wchar_t* s, wchar_t** endPtr, int base); // 0x1404E57A0
extern double CoreCrt_ParseWide_1404E7530(const wchar_t* s, wchar_t** endPtr); // 0x1404E7530
extern double CoreCrt_ParseWide_1404E7D80(const wchar_t* s, wchar_t** endPtr); // 0x1404E7D80
extern double CoreCrt_ParseWide_1404E7940(const wchar_t* s, wchar_t** endPtr); // 0x1404E7940
extern double CoreCrt_ParseWide_1404E81F0(const wchar_t* s, wchar_t** endPtr); // 0x1404E81F0

// 0x1404DC550 (62B)
std::uint64_t CoreCrt_ParseWideWrap_1404DC550(const wchar_t* const* strPtr, std::size_t* outLen) {
    const wchar_t* start = *strPtr;
    wchar_t* end = nullptr;
    const std::uint64_t val = CoreCrt_ParseWide_1404E6020(start, &end, 0);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return val;
}

// 0x1404DC5D0 (62B)
std::uint64_t CoreCrt_ParseWideWrap_1404DC5D0(const wchar_t* const* strPtr, std::size_t* outLen) {
    const wchar_t* start = *strPtr;
    wchar_t* end = nullptr;
    const std::uint64_t val = CoreCrt_ParseWide_1404E57A0(start, &end, 0);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return val;
}

// 0x1404DC650 (62B)
double CoreCrt_ParseWideWrap_1404DC650(const wchar_t* const* strPtr, std::size_t* outLen) {
    const wchar_t* start = *strPtr;
    wchar_t* end = nullptr;
    const double val = CoreCrt_ParseWide_1404E7530(start, &end);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return val;
}

// 0x1404DC6D0 (62B)
double CoreCrt_ParseWideWrap_1404DC6D0(const wchar_t* const* strPtr, std::size_t* outLen) {
    const wchar_t* start = *strPtr;
    wchar_t* end = nullptr;
    const double val = CoreCrt_ParseWide_1404E7D80(start, &end);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return val;
}

// 0x1404DC750 (62B)
double CoreCrt_ParseWideWrap_1404DC750(const wchar_t* const* strPtr, std::size_t* outLen) {
    const wchar_t* start = *strPtr;
    wchar_t* end = nullptr;
    const double val = CoreCrt_ParseWide_1404E7940(start, &end);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return val;
}

// 0x1404DC7D0 (62B)
double CoreCrt_ParseWideWrap_1404DC7D0(const wchar_t* const* strPtr, std::size_t* outLen) {
    const wchar_t* start = *strPtr;
    wchar_t* end = nullptr;
    const double val = CoreCrt_ParseWide_1404E81F0(start, &end);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return val;
}
