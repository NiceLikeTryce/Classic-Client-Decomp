#include "wow/core.h"
#include <cstdint>

extern std::uint64_t CoreCrt_ParseNarrow_1404E5970(const char* s, char** endPtr, int base); // 0x1404E5970
extern std::uint64_t CoreCrt_ParseNarrow_1404E5100(const char* s, char** endPtr, int base); // 0x1404E5100
extern double CoreCrt_ParseNarrow_1404E73E0(const char* s, char** endPtr); // 0x1404E73E0
extern double CoreCrt_ParseNarrow_1404E7C10(const char* s, char** endPtr); // 0x1404E7C10
extern double CoreCrt_ParseNarrow_1404E77E0(const char* s, char** endPtr); // 0x1404E77E0
extern double CoreCrt_ParseNarrow_1404E8070(const char* s, char** endPtr); // 0x1404E8070

// 0x1404DC510 (59B)
std::uint64_t CoreCrt_ParseNarrowWrap_1404DC510(const char* const* strPtr, std::size_t* outLen) {
    const char* start = *strPtr; char* end = nullptr;
    const std::uint64_t v = CoreCrt_ParseNarrow_1404E5970(start, &end, 0);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return v;
}

// 0x1404DC590 (59B)
std::uint64_t CoreCrt_ParseNarrowWrap_1404DC590(const char* const* strPtr, std::size_t* outLen) {
    const char* start = *strPtr; char* end = nullptr;
    const std::uint64_t v = CoreCrt_ParseNarrow_1404E5100(start, &end, 0);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return v;
}

// 0x1404DC610 (59B)
double CoreCrt_ParseNarrowWrap_1404DC610(const char* const* strPtr, std::size_t* outLen) {
    const char* start = *strPtr; char* end = nullptr;
    const double v = CoreCrt_ParseNarrow_1404E73E0(start, &end);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return v;
}

// 0x1404DC690 (59B)
double CoreCrt_ParseNarrowWrap_1404DC690(const char* const* strPtr, std::size_t* outLen) {
    const char* start = *strPtr; char* end = nullptr;
    const double v = CoreCrt_ParseNarrow_1404E7C10(start, &end);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return v;
}

// 0x1404DC710 (59B)
double CoreCrt_ParseNarrowWrap_1404DC710(const char* const* strPtr, std::size_t* outLen) {
    const char* start = *strPtr; char* end = nullptr;
    const double v = CoreCrt_ParseNarrow_1404E77E0(start, &end);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return v;
}

// 0x1404DC790 (59B)
double CoreCrt_ParseNarrowWrap_1404DC790(const char* const* strPtr, std::size_t* outLen) {
    const char* start = *strPtr; char* end = nullptr;
    const double v = CoreCrt_ParseNarrow_1404E8070(start, &end);
    if (outLen != nullptr) *outLen = static_cast<std::size_t>(end - start);
    return v;
}
