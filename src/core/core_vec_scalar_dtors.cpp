#include "wow/core.h"
#include <cstdint>
#include <new>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern const char g_vecDelTag_142BE5108[]; // 0x142BE5108

// 0x140239AA0 (86B)
void* CoreVec_ScalarDtor_140239AA0(std::uint8_t* self, std::uint32_t flags) {
    auto* dataSlot = reinterpret_cast<void**>(self + 0x10);
    const auto cap = *reinterpret_cast<const std::int64_t*>(self + 0x20);
    if (cap >= 0) {
        sub_14020B190(*dataSlot, g_vecDelTag_142BE5108, -6, 0);
        *dataSlot = nullptr;
    }
    if ((flags & 1u) != 0) {
        ::operator delete(self, 0x28u);
    }
    return self;
}
