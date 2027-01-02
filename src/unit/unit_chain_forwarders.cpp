#include "wow/unit.h"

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

extern const char* sub_1402DA9C0(void* arg); // 0x1402da9c0
extern void* get_arg_1413b4be0(); // 0x1413b4be0
extern void* get_arg_141438c60(); // 0x141438c60
extern void* get_arg_141438c70(); // 0x141438c70
extern void* get_arg_141438c90(); // 0x141438c90
extern void* get_arg_14143e380(); // 0x14143e380
extern void* get_arg_141471de0(); // 0x141471de0
extern void* get_arg_141471e60(); // 0x141471e60
extern void* sub_1413B4C60(); // 0x1413b4c60
extern void* sub_141471EE0(); // 0x141471ee0

// 0x1413a1060 (21B) - unit_chain_forward_1413a1060
const char* unit_chain_forward_1413a1060() { return sub_1402DA9C0(get_arg_14143e380()); }
// 0x1413a1080 (21B) - unit_chain_forward_1413a1080
const char* unit_chain_forward_1413a1080() { return sub_1402DA9C0(get_arg_1413b4be0()); }
// 0x1413a10a0 (21B) - unit_chain_forward_1413a10a0
const char* unit_chain_forward_1413a10a0() { return sub_1402DA9C0(get_arg_141438c60()); }
// 0x1413a10c0 (21B) - unit_chain_forward_1413a10c0
const char* unit_chain_forward_1413a10c0() { return sub_1402DA9C0(get_arg_141438c70()); }
// 0x1413a10e0 (21B) - unit_chain_forward_1413a10e0
const char* unit_chain_forward_1413a10e0() { return sub_1402DA9C0(sub_1413B4C60()); }
// 0x1413a1180 (21B) - unit_chain_forward_1413a1180
const char* unit_chain_forward_1413a1180() { return sub_1402DA9C0(get_arg_141438c90()); }
// 0x14143e8d0 (21B) - unit_chain_forward_14143e8d0
const char* unit_chain_forward_14143e8d0() { return sub_1402DA9C0(get_arg_141471de0()); }
// 0x14143e8f0 (21B) - unit_chain_forward_14143e8f0
const char* unit_chain_forward_14143e8f0() { return sub_1402DA9C0(get_arg_141471e60()); }
// 0x14143e910 (21B) - unit_chain_forward_14143e910
const char* unit_chain_forward_14143e910() { return sub_1402DA9C0(sub_141471EE0()); }

} // extern "C"
