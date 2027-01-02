#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

template <typename T>
inline T& memberAt(void* base, std::size_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}

} // namespace

extern "C" {

extern const char g_tag_142be49a0[]; // 0x142be49a0
extern const char g_tag_142be7068[]; // 0x142be7068
extern const char g_tag_142c1fc48[]; // 0x142c1fc48
extern const char g_tag_142c1fc80[]; // 0x142c1fc80
extern const char g_tag_142c1fca8[]; // 0x142c1fca8
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190

// 0x14166d1a0 (133B) - ui_destroy_buffer_14166d1a0
void ui_destroy_buffer_14166d1a0(void* obj) {
    if (memberAt<std::int64_t>(obj, 0x60) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x50), g_tag_142be49a0, -6, 0);
        memberAt<void*>(obj, 0x50) = nullptr;
    }
    if (memberAt<std::int64_t>(obj, 0x38) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x28), g_tag_142be49a0, -6, 0);
        memberAt<void*>(obj, 0x28) = nullptr;
    }
    if (memberAt<std::int64_t>(obj, 0x20) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x10), g_tag_142be7068, -6, 0);
        memberAt<void*>(obj, 0x10) = nullptr;
    }
}

// 0x14166d230 (133B) - ui_destroy_buffer_14166d230
void ui_destroy_buffer_14166d230(void* obj) {
    if (memberAt<std::int64_t>(obj, 0x70) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x60), g_tag_142c1fc48, -6, 0);
        memberAt<void*>(obj, 0x60) = nullptr;
    }
    if (memberAt<std::int64_t>(obj, 0x58) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x48), g_tag_142c1fc80, -6, 0);
        memberAt<void*>(obj, 0x48) = nullptr;
    }
    if (memberAt<std::int64_t>(obj, 0x40) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x30), g_tag_142c1fca8, -6, 0);
        memberAt<void*>(obj, 0x30) = nullptr;
    }
}

// 0x14166d320 (131B) - ui_destroy_buffer_14166d320
void ui_destroy_buffer_14166d320(void* obj) {
    if (memberAt<std::int64_t>(obj, 0x60) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x50), g_tag_142be49a0, -6, 0);
        memberAt<void*>(obj, 0x50) = nullptr;
    }
    if (memberAt<std::int64_t>(obj, 0x38) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x28), g_tag_142be49a0, -6, 0);
        memberAt<void*>(obj, 0x28) = nullptr;
    }
    if (memberAt<std::int64_t>(obj, 0x20) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x10), g_tag_142be7068, -6, 0);
        memberAt<void*>(obj, 0x10) = nullptr;
    }
}

// 0x14166d3b0 (131B) - ui_destroy_buffer_14166d3b0
void ui_destroy_buffer_14166d3b0(void* obj) {
    if (memberAt<std::int64_t>(obj, 0x60) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x50), g_tag_142be49a0, -6, 0);
        memberAt<void*>(obj, 0x50) = nullptr;
    }
    if (memberAt<std::int64_t>(obj, 0x38) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x28), g_tag_142be49a0, -6, 0);
        memberAt<void*>(obj, 0x28) = nullptr;
    }
    if (memberAt<std::int64_t>(obj, 0x20) >= 0) {
        sub_14020B190(memberAt<void*>(obj, 0x10), g_tag_142be7068, -6, 0);
        memberAt<void*>(obj, 0x10) = nullptr;
    }
}

} // extern "C"
