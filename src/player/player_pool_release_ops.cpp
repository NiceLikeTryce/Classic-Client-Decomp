#include "wow/player.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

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

extern void sub_1411F7040(uint32_t pool_id, uint32_t idx); // 0x1411f7040
extern void* g_pool_142f41f30; // 0x142f41f30

// 0x14116ae20 (61B) - player_release_pool_slot_14116ae20
void player_release_pool_slot_14116ae20(void* owner) {
    void* slot = memberAt<void*>(owner, 0x0);
    void* pool = g_pool_142f41f30;
    auto* idx_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(slot) + memberAt<std::uint32_t>(pool, 0x08) - 4);
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uintptr_t>(pool) + 0x10), -1);
    sub_1411F7040(memberAt<std::uint32_t>(pool, 0x28), *idx_ptr);
    memberAt<void*>(owner, 0x0) = nullptr;
}

} // extern "C"
