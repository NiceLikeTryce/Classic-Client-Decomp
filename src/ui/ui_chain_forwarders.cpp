#include "wow/ui.h"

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

extern std::uint64_t tail_op_1415f4bc0(void* arg); // 0x1415f4bc0
extern void* get_arg_1415f45a0(); // 0x1415f45a0

// 0x1415f4ba0 (21B) - ui_chain_forward_1415f4ba0
std::uint64_t ui_chain_forward_1415f4ba0() { return tail_op_1415f4bc0(get_arg_1415f45a0()); }

} // extern "C"
