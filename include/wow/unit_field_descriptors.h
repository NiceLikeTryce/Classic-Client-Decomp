#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitFieldDescriptor {
    const char* name;
    uint64_t fieldSize;
    uint16_t mirrorFlags;
    uint16_t reserved[3];
};

static_assert(sizeof(UnitFieldDescriptor) == 24, "UnitFieldDescriptor size");
static_assert(offsetof(UnitFieldDescriptor, fieldSize) == 8, "fieldSize offset");
static_assert(offsetof(UnitFieldDescriptor, mirrorFlags) == 16, "mirrorFlags offset");

static constexpr size_t kUnitFieldDescriptorCount = 211u;

uint32_t InitUnitFieldDescriptors();

} // namespace wow
