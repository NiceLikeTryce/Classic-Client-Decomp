#include "wow/sound.h"
#include <cstdint>

namespace {
using Fn1 = std::int64_t(__fastcall*)(std::int64_t);
using Fn3 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t, std::int64_t);
} // namespace

// 0x141D00BA0 (1551B) - Sound_FmodMusic_UpdateCueNodes
extern "C" std::int64_t __fastcall Sound_FmodMusic_UpdateCueNodes(std::uint64_t a1) {
    std::uint64_t head = a1 + 32;
    std::uint64_t node = *reinterpret_cast<std::uint64_t*>(head);
    while (node != head) {
        std::uint64_t next = *reinterpret_cast<std::uint64_t*>(node);
        if (*reinterpret_cast<std::uint64_t*>(node + 704)) {
            auto* f = reinterpret_cast<float*>(node);
            std::uint64_t sysPtr = **reinterpret_cast<std::uint64_t**>(a1 + 24);
            reinterpret_cast<Fn1>(0x141D01070ULL)(static_cast<std::int64_t>(node));
            f[191] += *reinterpret_cast<const float*>(sysPtr + 16776);
            reinterpret_cast<Fn1>(0x141D00D00ULL)(static_cast<std::int64_t>(node));
            f[205] += *reinterpret_cast<const float*>(**reinterpret_cast<std::uint64_t**>(a1 + 24) + 16776);
            reinterpret_cast<Fn3>(0x141C94720ULL)(static_cast<std::int64_t>(node + 32), 0, 1);
            f[179] += *reinterpret_cast<const float*>(**reinterpret_cast<std::uint64_t**>(a1 + 24) + 16776);
        }
        node = next;
    }
    return 0;
}
