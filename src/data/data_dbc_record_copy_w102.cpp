#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using VecDtorFn = void (*)(void*);
using VecCopyFn = void (*)(void*, const void*);

const auto fn_vecDtor = reinterpret_cast<VecDtorFn>(0x140C2AD60ULL);
const auto fn_vecCopy = reinterpret_cast<VecCopyFn>(0x140C2A860ULL);

static inline void copyCStr(char* dst, const char* src, size_t maxLen) {
    for (size_t i = 0; i < maxLen; ++i) {
        char c = src[i];
        dst[i] = c;
        if (!c) return;
    }
    dst[maxLen] = '\0';
}

} // namespace

// 0x140C27190 (1717B) - DataDbcRecordCopyAssign
uint8_t DataDbcRecordCopyAssign(int64_t dst, int64_t src) {
    if (dst == src) return 0;

    auto* d = reinterpret_cast<uint8_t*>(dst);
    const auto* s = reinterpret_cast<const uint8_t*>(src);

    std::memcpy(d, s, 124);
    std::memcpy(d + 7148, s + 7148, 32);
    *reinterpret_cast<uint32_t*>(d + 11788) = *reinterpret_cast<const uint32_t*>(s + 11788);
    *reinterpret_cast<uint32_t*>(d + 11792) = *reinterpret_cast<const uint32_t*>(s + 11792);
    *reinterpret_cast<uint32_t*>(d + 11796) = *reinterpret_cast<const uint32_t*>(s + 11796);
    *reinterpret_cast<uint32_t*>(d + 11804) = *reinterpret_cast<const uint32_t*>(s + 11804);
    *reinterpret_cast<uint64_t*>(d + 11832) = *reinterpret_cast<const uint64_t*>(s + 11832);
    *reinterpret_cast<uint32_t*>(d + 11840) = *reinterpret_cast<const uint32_t*>(s + 11840);
    *reinterpret_cast<uint32_t*>(d + 11844) = *reinterpret_cast<const uint32_t*>(s + 11844);

    copyCStr(reinterpret_cast<char*>(d + 124), reinterpret_cast<const char*>(s + 124), 511);
    copyCStr(reinterpret_cast<char*>(d + 636), reinterpret_cast<const char*>(s + 636), 2999);
    copyCStr(reinterpret_cast<char*>(d + 3636), reinterpret_cast<const char*>(s + 3636), 2999);
    copyCStr(reinterpret_cast<char*>(d + 6636), reinterpret_cast<const char*>(s + 6636), 511);
    copyCStr(reinterpret_cast<char*>(d + 7180), reinterpret_cast<const char*>(s + 7180), 1023);
    copyCStr(reinterpret_cast<char*>(d + 8204), reinterpret_cast<const char*>(s + 8204), 255);
    copyCStr(reinterpret_cast<char*>(d + 8460), reinterpret_cast<const char*>(s + 8460), 1023);
    copyCStr(reinterpret_cast<char*>(d + 9484), reinterpret_cast<const char*>(s + 9484), 255);
    copyCStr(reinterpret_cast<char*>(d + 9740), reinterpret_cast<const char*>(s + 9740), 2047);

    *reinterpret_cast<uint32_t*>(d + 11800) = *reinterpret_cast<const uint32_t*>(s + 11800);
    if (dst + 11808 != src + 11808) {
        fn_vecDtor(d + 11808);
        fn_vecCopy(d + 11808, s + 11808);
    }

    std::memcpy(d + 11848, s + 11848, 260);
    return 1;
}

} // namespace wow
