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

extern void copy_sub_14118dfe0(void* inner, void* out_buf); // 0x14118dfe0
extern void copy_sub_14118e040(void* inner, void* out_buf); // 0x14118e040
extern void copy_sub_14118e080(void* inner, void* out_buf); // 0x14118e080

// 0x141236920 (30B) - player_forward_member_copy_141236920
void* player_forward_member_copy_141236920(void* obj, void* out_buf) { copy_sub_14118dfe0(memberAt<void*>(obj, 0x198), out_buf); return out_buf; }
// 0x141236940 (30B) - player_forward_member_copy_141236940
void* player_forward_member_copy_141236940(void* obj, void* out_buf) { copy_sub_14118e040(memberAt<void*>(obj, 0x198), out_buf); return out_buf; }
// 0x141236960 (30B) - player_forward_member_copy_141236960
void* player_forward_member_copy_141236960(void* obj, void* out_buf) { copy_sub_14118e080(memberAt<void*>(obj, 0x198), out_buf); return out_buf; }

} // extern "C"
