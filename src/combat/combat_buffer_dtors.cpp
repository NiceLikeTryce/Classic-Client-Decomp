#include "wow/combat.h"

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

extern const char g_tag_142be6768[]; // 0x142be6768
extern const char g_tag_142bedb40[]; // 0x142bedb40
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190

// 0x1410ad280 (89B) - combat_destroy_buffer_1410ad280
void combat_destroy_buffer_1410ad280(void* obj) {
    if (memberAt<std::int64_t>(obj, 0x28) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x18), reinterpret_cast<const char*>(g_tag_142be6768), -6, 0);
        memberAt<void*>(obj, 0x18) = nullptr;
    }
    if (memberAt<std::int64_t>(obj, 0x10) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x0), reinterpret_cast<const char*>(g_tag_142bedb40), -6, 0);
        memberAt<void*>(obj, 0x0) = nullptr;
    }
}

} // extern "C"
