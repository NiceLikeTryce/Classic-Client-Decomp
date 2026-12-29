#include <wow/tact_espec_parser.h>
#include <cstring>

namespace wow {

extern void* TactAllocTracked(int32_t bytes, int32_t tag, const char* file, int32_t fileHash, int32_t line);
extern void TactFreeRaw(void* ptr);

namespace tact_espec_parse_detail {

constexpr const char* kEncoderSrcFull =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Encoder.cpp";
constexpr const char* kEncoderSrcTail =
    ":\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Encoder.cpp";

static bool IsSpace(char c) {
    return c == ' ' || static_cast<u8>(c - 9) <= 4U;
}

static int32_t HashEncoderSrc() {
    uint32_t hash = 2166136261U;
    uint32_t ch = 'D';
    const char* p = kEncoderSrcTail;
    do {
        hash = 16777619U * (hash ^ ch);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return static_cast<int32_t>(hash);
}

static void TrimTrailingSpace(char* start, char* end) {
    while (end > start && IsSpace(*(end - 1))) {
        --end;
    }
    *end = '\0';
}

} // namespace tact_espec_parse_detail

u8 TactEncoderParseESpecToken(char* specStr,
                              char** outName,
                              char*** outArgArray,
                              size_t* outArgCount) {
    char* p = specStr;
    while (tact_espec_parse_detail::IsSpace(*p)) {
        ++p;
    }
    *outName = p;

    while (*p != '\0' && !tact_espec_parse_detail::IsSpace(*p) && *p != ':') {
        ++p;
    }
    char* nameEnd = p;
    while (tact_espec_parse_detail::IsSpace(*p)) {
        ++p;
    }

    if (*p == '\0') {
        return 1;
    }
    if (*p != ':') {
        return 0;
    }

    *nameEnd = '\0';
    do {
        ++p;
    } while (tact_espec_parse_detail::IsSpace(*p));

    if (*p != '{') {
        *outArgCount = 1;
        auto** arr = static_cast<char**>(TactAllocTracked(
            sizeof(char*), 11,
            tact_espec_parse_detail::kEncoderSrcFull,
            tact_espec_parse_detail::HashEncoderSrc(), 198));
        if (*outArgArray != nullptr) {
            TactFreeRaw(*outArgArray);
        }
        *outArgArray = arr;
        arr[0] = p;

        char* tail = p + std::strlen(p);
        tact_espec_parse_detail::TrimTrailingSpace(arr[0], tail);
    } else {
        do {
            ++p;
        } while (tact_espec_parse_detail::IsSpace(*p));

        char* bodyStart = p;
        *outArgCount = 1;
        int32_t depth = 1;
        while (*p != '\0') {
            if (!tact_espec_parse_detail::IsSpace(*p)) {
                if (depth == 0) {
                    return 0;
                }
                if (*p == '{') {
                    ++depth;
                } else if (*p == '}') {
                    --depth;
                } else if (*p == ',' && depth == 1) {
                    ++(*outArgCount);
                }
            }
            ++p;
        }
        if (depth != 0) {
            return 0;
        }

        const size_t n = *outArgCount;
        const int32_t allocBytes = (n > (static_cast<size_t>(-1) / sizeof(char*)))
                                       ? -1
                                       : static_cast<int32_t>(n * sizeof(char*));
        auto** arr = static_cast<char**>(TactAllocTracked(
            allocBytes, 11,
            tact_espec_parse_detail::kEncoderSrcFull,
            tact_espec_parse_detail::HashEncoderSrc(), 141));
        if (*outArgArray != nullptr) {
            TactFreeRaw(*outArgArray);
        }
        *outArgArray = arr;
        arr[0] = bodyStart;

        int32_t curDepth = 1;
        size_t argIdx = 0;
        for (char* cur = bodyStart; *cur != '\0'; ++cur) {
            if (!tact_espec_parse_detail::IsSpace(*cur)) {
                if (curDepth == 0) {
                    return 0;
                }
                if (*cur == '{') {
                    ++curDepth;
                } else if (*cur == '}') {
                    if (--curDepth == 0) {
                        tact_espec_parse_detail::TrimTrailingSpace(arr[argIdx], cur);
                    }
                } else if (*cur == ',' && curDepth == 1) {
                    tact_espec_parse_detail::TrimTrailingSpace(arr[argIdx], cur);
                    ++argIdx;
                    while (cur[1] != '\0' && tact_espec_parse_detail::IsSpace(cur[1])) {
                        ++cur;
                    }
                    arr[argIdx] = cur + 1;
                }
            }
        }
    }

    if (*outArgCount == 1 && (*outArgArray)[0][0] == '\0') {
        *outArgCount = 0;
        if (*outArgArray != nullptr) {
            TactFreeRaw(*outArgArray);
            *outArgArray = nullptr;
        }
    }
    return 1;
}

} // namespace wow
