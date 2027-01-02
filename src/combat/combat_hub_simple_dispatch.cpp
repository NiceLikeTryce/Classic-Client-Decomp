#include "wow/combat.h"

#include <cstddef>
#include <cstdint>

namespace {

template <typename T>
inline T& memberAt(void* base, std::size_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}

} // namespace

extern "C" {

extern const void* ev_build_14109bef0(void* buf); // 0x14109bef0

// 0x141086770 (49B) - combat_dispatch_hub_ev_141086770
void combat_dispatch_hub_ev_141086770(void* hub) {
    using CbFn = void (*)(std::uint64_t, const void*);
    CbFn cb = memberAt<CbFn>(hub, 0x15700);
    if (cb == nullptr) return;
    std::uint8_t buf[16]{};
    cb(0x4d1a208d0cbf1335ULL, ev_build_14109bef0(buf));
}

} // extern "C"
