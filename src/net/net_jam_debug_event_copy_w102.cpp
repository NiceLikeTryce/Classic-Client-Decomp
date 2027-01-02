#include "wow/net.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FreeFn_14020BD90 = void (*)(void*, const char*, uint32_t);
using AllocFn_14020BCA0 = void* (*)(int32_t, int32_t, const char*, int32_t, int32_t, int32_t);
using MemcpyFn_1404FFE30 = void* (*)(void*, const void*, uint64_t);

const auto fn_free = reinterpret_cast<FreeFn_14020BD90>(0x14020BD90ULL);
const auto fn_alloc = reinterpret_cast<AllocFn_14020BCA0>(0x14020BCA0ULL);
const auto fn_memcpy = reinterpret_cast<MemcpyFn_1404FFE30>(0x1404FFE30ULL);

const char* const kTagJamDebugEvent = reinterpret_cast<const char*>(0x142C20D60ULL);

inline uint32_t fnv1a_32(const char* s) {
    uint32_t hash = 2166136261u;
    if (*s) {
        const char* p = s;
        while (*p) {
            hash = 16777619u * (hash ^ static_cast<uint8_t>(*p));
            ++p;
        }
    }
    return hash;
}

} // namespace

// 0x140B0E100 (1758B) - NetJamDebugEventInfoPointsCopyAssign
int64_t NetJamDebugEventInfoPointsCopyAssign(int64_t dst, int64_t src) {
    auto* d = reinterpret_cast<uint8_t*>(dst);
    const auto* s = reinterpret_cast<const uint8_t*>(src);

    *reinterpret_cast<uint32_t*>(d) = *reinterpret_cast<const uint32_t*>(s);
    for (int i = 4; i <= 131; ++i) {
        d[i] = s[i];
    }

    std::memcpy(d + 136, s + 136, 32);
    std::memcpy(d + 168, s + 168, 196);
    std::memcpy(d + 364, s + 364, 512);

    if (dst + 880 != src + 880) {
        auto** dstData = reinterpret_cast<uint8_t**>(d + 880);
        auto* dstCount = reinterpret_cast<uint64_t*>(d + 888);
        auto* dstCap = reinterpret_cast<uint64_t*>(d + 896);

        const auto* srcData = *reinterpret_cast<const uint8_t* const*>(s + 880);
        const uint64_t srcCount = *reinterpret_cast<const uint64_t*>(s + 888);
        const uint64_t oldCount = *dstCount;

        if (srcCount > oldCount) {
            const uint64_t capRaw = *dstCap;
            if (srcCount > (capRaw & 0x7FFFFFFFFFFFFFFFULL)) {
                if (static_cast<int64_t>(capRaw) >= 0) {
                    fn_free(*dstData, kTagJamDebugEvent, 0xFFFFFFFAu);
                    *dstData = nullptr;
                }
                const uint32_t h = fnv1a_32(kTagJamDebugEvent);
                auto* newBuf = static_cast<uint8_t*>(
                    fn_alloc(static_cast<int32_t>(12 * srcCount), 11, kTagJamDebugEvent,
                             static_cast<int32_t>(h), -6, 0));
                for (uint64_t i = 0; i < srcCount; ++i) {
                    std::memcpy(newBuf + i * 12, srcData + i * 12, 12);
                }
                *dstData = newBuf;
                *dstCount = srcCount;
                *dstCap = srcCount & 0x7FFFFFFFFFFFFFFFULL;
            } else {
                const uint64_t copyBytes = oldCount * 12;
                fn_memcpy(*dstData, srcData, copyBytes);
                for (uint64_t i = oldCount; i < srcCount; ++i) {
                    std::memcpy(*dstData + i * 12, srcData + i * 12, 12);
                }
                *dstCount = srcCount;
            }
        } else {
            fn_memcpy(*dstData, srcData, srcCount * 12);
            *dstCount = srcCount;
        }
    }

    *reinterpret_cast<uint32_t*>(d + 904) = *reinterpret_cast<const uint32_t*>(s + 904);
    *reinterpret_cast<uint32_t*>(d + 908) = *reinterpret_cast<const uint32_t*>(s + 908);
    std::memcpy(d + 912, s + 912, 16);
    *reinterpret_cast<uint32_t*>(d + 928) = *reinterpret_cast<const uint32_t*>(s + 928);
    return dst;
}

} // namespace wow
