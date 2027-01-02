#include "wow/core.h"
#include <cstdint>

struct CoreFmtSpec {
    std::int64_t width;   // +0x00
    std::uint32_t spec;   // +0x08
    std::uint32_t base;   // +0x0C
    std::uint32_t pad10;  // +0x10
    std::uint8_t flags;   // +0x14
};
struct CoreFmtSink { void* vtbl; char* begin; char* cur; char* end; };

extern void* g_coreFmtSinkVt_1426C8B78; // 0x1426C8B78
extern void* g_coreFmtSinkVt_1426C8B88; // 0x1426C8B88
extern void CoreFmt_FormatInt_1404D4660(CoreFmtSpec* spec, std::uint64_t value, CoreFmtSink* sink); // 0x1404D4660
extern void CoreFmt_FormatInt_1404D5470(CoreFmtSpec* spec, std::uint64_t value, CoreFmtSink* sink); // 0x1404D5470

// 0x1404DB580 (205B)
std::size_t CoreFmt_Int_1404DB580(char* begin, char* end, const std::uint32_t* opts, std::uint64_t value) {
    const std::uint32_t f = *opts;
    const char* table = ((f & 0x10u) != 0u) ? "uoX" : "uox";
    std::uint8_t mode = ((f & 4u) != 0u) ? 2u : 0u;
    if ((f & 8u) != 0u) mode |= 0x10u;
    CoreFmtSpec spec{-1, static_cast<std::uint32_t>(static_cast<std::int8_t>(table[f & 3u])), 4u, 0u, mode};
    CoreFmtSink sink{&g_coreFmtSinkVt_1426C8B88, begin, begin, end};
    CoreFmt_FormatInt_1404D5470(&spec, value, &sink);
    return static_cast<std::size_t>(sink.cur - sink.begin);
}

// 0x1404DB720 (205B)
std::size_t CoreFmt_Int_1404DB720(char* begin, char* end, const std::uint32_t* opts, std::uint64_t value) {
    const std::uint32_t f = *opts;
    const char* table = ((f & 0x10u) != 0u) ? "uoX" : "uox";
    std::uint8_t mode = ((f & 4u) != 0u) ? 2u : 0u;
    if ((f & 8u) != 0u) mode |= 0x10u;
    CoreFmtSpec spec{-1, static_cast<std::uint32_t>(static_cast<std::int8_t>(table[f & 3u])), 4u, 0u, mode};
    CoreFmtSink sink{&g_coreFmtSinkVt_1426C8B88, begin, begin, end};
    CoreFmt_FormatInt_1404D5470(&spec, value, &sink);
    return static_cast<std::size_t>(sink.cur - sink.begin);
}

// 0x1404DAC90 (204B)
std::size_t CoreFmt_Int_1404DAC90(char* begin, char* end, const std::uint32_t* opts, std::uint64_t value) {
    const std::uint32_t f = *opts;
    const char* table = ((f & 0x10u) != 0u) ? "uoX" : "uox";
    std::uint8_t mode = ((f & 4u) != 0u) ? 2u : 0u;
    if ((f & 8u) != 0u) mode |= 0x10u;
    CoreFmtSpec spec{-1, static_cast<std::uint32_t>(static_cast<std::int8_t>(table[f & 3u])), 4u, 0u, mode};
    CoreFmtSink sink{&g_coreFmtSinkVt_1426C8B78, begin, begin, end};
    CoreFmt_FormatInt_1404D4660(&spec, value, &sink);
    return static_cast<std::size_t>(sink.cur - sink.begin);
}

// 0x1404DAE30 (204B)
std::size_t CoreFmt_Int_1404DAE30(char* begin, char* end, const std::uint32_t* opts, std::uint64_t value) {
    const std::uint32_t f = *opts;
    const char* table = ((f & 0x10u) != 0u) ? "uoX" : "uox";
    std::uint8_t mode = ((f & 4u) != 0u) ? 2u : 0u;
    if ((f & 8u) != 0u) mode |= 0x10u;
    CoreFmtSpec spec{-1, static_cast<std::uint32_t>(static_cast<std::int8_t>(table[f & 3u])), 4u, 0u, mode};
    CoreFmtSink sink{&g_coreFmtSinkVt_1426C8B78, begin, begin, end};
    CoreFmt_FormatInt_1404D4660(&spec, value, &sink);
    return static_cast<std::size_t>(sink.cur - sink.begin);
}

// 0x1404DABC0 (204B)
std::size_t CoreFmt_Int_1404DABC0(char* begin, char* end, const std::uint32_t* opts, std::uint64_t value) {
    const std::uint32_t f = *opts;
    const char* table = ((f & 0x10u) != 0u) ? "doX" : "dox";
    std::uint8_t mode = ((f & 4u) != 0u) ? 2u : 0u;
    if ((f & 8u) != 0u) mode |= 0x10u;
    CoreFmtSpec spec{-1, static_cast<std::uint32_t>(static_cast<std::int8_t>(table[f & 3u])), 4u, 0u, mode};
    CoreFmtSink sink{&g_coreFmtSinkVt_1426C8B78, begin, begin, end};
    CoreFmt_FormatInt_1404D4660(&spec, value, &sink);
    return static_cast<std::size_t>(sink.cur - sink.begin);
}

// 0x1404DAD60 (204B)
std::size_t CoreFmt_Int_1404DAD60(char* begin, char* end, const std::uint32_t* opts, std::uint64_t value) {
    const std::uint32_t f = *opts;
    const char* table = ((f & 0x10u) != 0u) ? "doX" : "dox";
    std::uint8_t mode = ((f & 4u) != 0u) ? 2u : 0u;
    if ((f & 8u) != 0u) mode |= 0x10u;
    CoreFmtSpec spec{-1, static_cast<std::uint32_t>(static_cast<std::int8_t>(table[f & 3u])), 4u, 0u, mode};
    CoreFmtSink sink{&g_coreFmtSinkVt_1426C8B78, begin, begin, end};
    CoreFmt_FormatInt_1404D4660(&spec, value, &sink);
    return static_cast<std::size_t>(sink.cur - sink.begin);
}
