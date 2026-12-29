#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ActivePlayerFieldDescriptor {
    const char* name;   // +0x00
    uint64_t    size;   // +0x08
    uint16_t    flags;  // +0x10
    uint8_t     pad12[6];
};
static_assert(sizeof(ActivePlayerFieldDescriptor) == 0x18, "ActivePlayerFieldDescriptor size");
static_assert(offsetof(ActivePlayerFieldDescriptor, size) == 0x08, "ActivePlayerFieldDescriptor::size");
static_assert(offsetof(ActivePlayerFieldDescriptor, flags) == 0x10, "ActivePlayerFieldDescriptor::flags");

constexpr uint32_t kActivePlayerDescriptorCount = 3922;

uint32_t InitActivePlayerFieldDescriptors();

} // namespace wow
