#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

template <typename T>
inline T& fieldAt(void* base, std::size_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}

} // namespace

extern "C" {

extern void sub_141B6EBA0(void* self); // 0x141b6eba0
extern void* g_ui_light_culler_vtbl_142832e50; // 0x142832e50

// 0x141b78ae0 (1021B) - ui_init_light_culler
void* ui_init_light_culler(std::uint8_t* self) {
    sub_141B6EBA0(self);
    fieldAt<void*>(self, 0x000) = &g_ui_light_culler_vtbl_142832e50;
    fieldAt<std::uint8_t>(self, 0x27C) &= 0xF0U;
    fieldAt<std::uint64_t>(self, 0x270) = 0;
    fieldAt<std::uint64_t>(self, 0x280) = 0;
    fieldAt<std::uint64_t>(self, 0x288) = 0;
    fieldAt<std::uint64_t>(self, 0x290) = 0;
    fieldAt<std::uint64_t>(self, 0x298) = 0;
    fieldAt<std::uint64_t>(self, 0x2A0) = 0;
    fieldAt<std::uint64_t>(self, 0x2A8) = 0;
    fieldAt<std::uint64_t>(self, 0x2B0) = 0;
    fieldAt<std::uint64_t>(self, 0x2B8) = 0;
    fieldAt<std::uint64_t>(self, 0x2C0) = 0;
    fieldAt<std::uint32_t>(self, 0x2C8) = 0;

    for (std::size_t off = 0x2CC; off < 0x2E4; off += 8) {
        fieldAt<std::uint64_t>(self, off) = 0;
    }
    const std::size_t unit_offsets[] = {
        0x2E4, 0x2F8, 0x30C, 0x324, 0x338, 0x34C,
        0x444, 0x4E0, 0x504, 0x50C,
    };
    for (std::size_t off = 0x2EC; off < 0x360; off += 4) {
        fieldAt<std::uint32_t>(self, off) = 0;
    }
    for (std::size_t off : unit_offsets) {
        fieldAt<std::uint64_t>(self, off) = 0x3F800000ULL;
    }
    fieldAt<std::uint32_t>(self, 0x320) = 0x3F800000U;
    fieldAt<std::uint32_t>(self, 0x360) = 0x3F800000U;

    for (std::size_t i = 0; i < 6; ++i) {
        std::size_t off = 0x364 + i * 0x10;
        fieldAt<std::uint64_t>(self, off) = 0;
        fieldAt<std::uint64_t>(self, off + 8) = 0x3F800000ULL;
    }
    for (std::size_t i = 0; i < 8; ++i) {
        std::size_t off = 0x3C4 + i * 0x0C;
        fieldAt<std::uint64_t>(self, off) = 0;
        fieldAt<std::uint32_t>(self, off + 8) = 0;
    }
    for (std::size_t off = 0x424; off < 0x444; off += 8) {
        fieldAt<std::uint64_t>(self, off) = 0;
    }
    for (std::size_t off = 0x450; off < 0x4E0; off += 4) {
        fieldAt<std::uint32_t>(self, off) = 0;
    }
    fieldAt<std::uint8_t>(self, 0x4EC) &= 0xF8U;
    fieldAt<std::uint32_t>(self, 0x4E8) = 0;
    for (std::size_t off = 0x4F0; off < 0x504; off += 4) {
        fieldAt<std::uint32_t>(self, off) = 0;
    }
    for (std::size_t off = 0x514; off < 0x6A8; off += 4) {
        fieldAt<std::uint32_t>(self, off) = 0;
    }
    for (std::size_t i = 0; i < 3; ++i) {
        std::size_t off = 0x6A8 + i * 0x20;
        fieldAt<std::uint32_t>(self, off + 0x00) = 0;
        fieldAt<std::uint64_t>(self, off + 0x08) = 0;
        fieldAt<std::uint32_t>(self, off + 0x10) = 0;
        fieldAt<std::uint32_t>(self, off + 0x18) = 0;
    }
    fieldAt<std::uint32_t>(self, 0x708) = 0;
    fieldAt<std::uint64_t>(self, 0x710) = 0;
    fieldAt<std::uint32_t>(self, 0x718) = 0;
    fieldAt<std::uint32_t>(self, 0x720) = 0;
    fieldAt<std::uint32_t>(self, 0x468) = 8;
    fieldAt<std::uint32_t>(self, 0x488) = 8;
    fieldAt<std::uint32_t>(self, 0x4A8) = 16;
    return self;
}

} // extern "C"
