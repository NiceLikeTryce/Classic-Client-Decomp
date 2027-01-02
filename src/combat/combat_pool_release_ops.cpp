#include "wow/combat.h"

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
extern void* g_pool_142f41c78; // 0x142f41c78
extern void* g_pool_142f41c80; // 0x142f41c80
extern void* g_pool_142f41c88; // 0x142f41c88
extern void* g_pool_142f41c90; // 0x142f41c90

// 0x141135320 (69B) - combat_release_pool_slot_141135320
void combat_release_pool_slot_141135320(void* owner) {
    void* slot = memberAt<void*>(owner, 0x58);
    if (slot == nullptr) return;
    void* pool = g_pool_142f41c88;
    auto* idx_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(slot) + memberAt<std::uint32_t>(pool, 0x08) - 4);
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uintptr_t>(pool) + 0x10), -1);
    sub_1411F7040(memberAt<std::uint32_t>(pool, 0x28), *idx_ptr);
    memberAt<void*>(owner, 0x58) = nullptr;
}
// 0x141137580 (61B) - combat_release_pool_slot_141137580
void combat_release_pool_slot_141137580(void* owner) {
    void* slot = memberAt<void*>(owner, 0x0);
    void* pool = g_pool_142f41c78;
    auto* idx_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(slot) + memberAt<std::uint32_t>(pool, 0x08) - 4);
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uintptr_t>(pool) + 0x10), -1);
    sub_1411F7040(memberAt<std::uint32_t>(pool, 0x28), *idx_ptr);
    memberAt<void*>(owner, 0x0) = nullptr;
}
// 0x141137b40 (61B) - combat_release_pool_slot_141137b40
void combat_release_pool_slot_141137b40(void* owner) {
    void* slot = memberAt<void*>(owner, 0x0);
    void* pool = g_pool_142f41c90;
    auto* idx_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(slot) + memberAt<std::uint32_t>(pool, 0x08) - 4);
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uintptr_t>(pool) + 0x10), -1);
    sub_1411F7040(memberAt<std::uint32_t>(pool, 0x28), *idx_ptr);
    memberAt<void*>(owner, 0x0) = nullptr;
}
// 0x141137b80 (61B) - combat_release_pool_slot_141137b80
void combat_release_pool_slot_141137b80(void* owner) {
    void* slot = memberAt<void*>(owner, 0x0);
    void* pool = g_pool_142f41c80;
    auto* idx_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(slot) + memberAt<std::uint32_t>(pool, 0x08) - 4);
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uintptr_t>(pool) + 0x10), -1);
    sub_1411F7040(memberAt<std::uint32_t>(pool, 0x28), *idx_ptr);
    memberAt<void*>(owner, 0x0) = nullptr;
}
// 0x141137bc0 (61B) - combat_release_pool_slot_141137bc0
void combat_release_pool_slot_141137bc0(void* owner) {
    void* slot = memberAt<void*>(owner, 0x0);
    void* pool = g_pool_142f41c88;
    auto* idx_ptr = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(slot) + memberAt<std::uint32_t>(pool, 0x08) - 4);
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(reinterpret_cast<std::uintptr_t>(pool) + 0x10), -1);
    sub_1411F7040(memberAt<std::uint32_t>(pool, 0x28), *idx_ptr);
    memberAt<void*>(owner, 0x0) = nullptr;
}

} // extern "C"
