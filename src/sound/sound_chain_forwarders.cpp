#include "wow/sound.h"

#include <cstddef>
#include <cstdint>

namespace {

template <typename T>
inline T& memberAt(void* base, std::size_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}

template <typename T>
inline const T& memberAt(const void* base, std::size_t off) {
    return *reinterpret_cast<const T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}

} // namespace

extern "C" {

extern uint32_t sub_1412451F8(); // 0x1412451f8
extern std::uint64_t tail_op_1415dc3f0(std::uint32_t arg); // 0x1415dc3f0

// 0x1415dc830 (20B) - sound_chain_forward_1415dc830
std::uint64_t sound_chain_forward_1415dc830() { return tail_op_1415dc3f0(sub_1412451F8()); }

} // extern "C"
