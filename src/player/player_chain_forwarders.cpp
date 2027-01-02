#include "wow/player.h"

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

extern uint32_t sub_141483EB0(); // 0x141483eb0
extern std::uint64_t tail_op_140700b70(std::uint32_t arg); // 0x140700b70
extern std::uint64_t tail_op_1411ce2a0(void* arg); // 0x1411ce2a0
extern std::uint64_t tail_op_1411ce300(void* arg); // 0x1411ce300
extern void* get_arg_1411cdf40(); // 0x1411cdf40

// 0x1411ce3d0 (21B) - player_chain_forward_1411ce3d0
std::uint64_t player_chain_forward_1411ce3d0() { return tail_op_1411ce2a0(get_arg_1411cdf40()); }
// 0x1411ce3f0 (21B) - player_chain_forward_1411ce3f0
std::uint64_t player_chain_forward_1411ce3f0() { return tail_op_1411ce300(get_arg_1411cdf40()); }
// 0x141286450 (20B) - player_chain_forward_141286450
std::uint64_t player_chain_forward_141286450() { return tail_op_140700b70(sub_141483EB0()); }

} // extern "C"
