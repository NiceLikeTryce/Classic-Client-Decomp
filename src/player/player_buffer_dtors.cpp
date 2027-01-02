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

extern const char g_tag_142c26000[]; // 0x142c26000
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190

// 0x141152610 (51B) - player_destroy_buffer_141152610
void player_destroy_buffer_141152610(void* obj) {
    if (memberAt<std::int64_t>(obj, 0x10) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x0), reinterpret_cast<const char*>(g_tag_142c26000), -6, 0);
        memberAt<void*>(obj, 0x0) = nullptr;
    }
}

} // extern "C"
