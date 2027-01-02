#include "wow/unit.h"

#include <cfloat>
#include <cstdint>
#include <cstring>
#include <cstddef>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

extern "C" {
void sub_1414A1550(void* subObj);
void sub_141589760(void* rngState, uint32_t seed);
uint32_t sub_14234A824();
}

// 0x141494D60 (837B) - unit_init_particle_emitter
extern "C" uint8_t* unit_init_particle_emitter(uint8_t* self, void* ownerModel) {
    *memberPtr<uint64_t*>(self, 0x00) = 1ull;
    *memberPtr<uint32_t*>(self, 0x08) = 0u;
    *memberPtr<float*>(self, 0x0C) = 1.0f;
    *memberPtr<float*>(self, 0x10) = 1.0f;

    sub_1414A1550(self + 0x20);

    *memberPtr<int32_t*>(self, 0x80) = -1;
    *memberPtr<uint64_t*>(self, 0x88) = 0ull;
    *memberPtr<uint64_t*>(self, 0x98) = 0ull;
    *memberPtr<float*>(self, 0xA0) = 1.0f;
    *memberPtr<uint32_t*>(self, 0xA4) = 0u;
    sub_141589760(self + 0xA8, 0u);
    *memberPtr<uint32_t*>(self, 0xB0) = 4u;

    *memberPtr<uint64_t*>(self, 0xD8) = 0ull;
    *memberPtr<void**>(self, 0xE0) = ownerModel;
    *memberPtr<uint64_t*>(self, 0xE8) = 0ull;
    *memberPtr<uint64_t*>(self, 0xF0) = 0ull;
    *memberPtr<int32_t*>(self, 0x100) = -1;
    *memberPtr<float*>(self, 0x104) = 1.0f;
    *memberPtr<uint32_t*>(self, 0x108) = 0u;
    *memberPtr<uint64_t*>(self, 0x10C) = 0ull;
    *memberPtr<uint32_t*>(self, 0x114) = 0u;
    *memberPtr<float*>(self, 0x118) = 1.0f;
    *memberPtr<uint16_t*>(self, 0x11C) = 0x0700u;

    std::memset(self + 0x120, 0, 0x58u);
    std::memset(self + 0x178, 0, 0x38u);
    *memberPtr<uint32_t*>(self, 0x1B0) = 1u;
    *memberPtr<uint64_t*>(self, 0x1B4) = 1ull;
    std::memset(self + 0x1C0, 0, 0x18u);

    *memberPtr<uint32_t*>(self, 0x1D8) = 0u;
    *memberPtr<float*>(self, 0x1DC) = 1.0f;
    *memberPtr<uint32_t*>(self, 0x1E0) = 6u;
    *memberPtr<float*>(self, 0x1E4) = 10.0f;
    *memberPtr<float*>(self, 0x1E8) = 1.0f;
    *memberPtr<float*>(self, 0x1EC) = 1.0f;
    *memberPtr<uint32_t*>(self, 0x1F0) = 0u;
    *memberPtr<float*>(self, 0x1F4) = 1.0f;
    *memberPtr<uint32_t*>(self, 0x1F8) = 0u;
    std::memset(self + 0x1FC, 0, 0x34u);

    *memberPtr<float*>(self, 0x230) = 1.0f;
    std::memset(self + 0x234, 0, 0x10u);
    *memberPtr<float*>(self, 0x244) = 1.0f;
    std::memset(self + 0x248, 0, 0x10u);
    *memberPtr<float*>(self, 0x258) = 1.0f;
    std::memset(self + 0x25C, 0, 0x10u);
    *memberPtr<float*>(self, 0x26C) = 1.0f;
    std::memset(self + 0x270, 0, 0x28u);
    std::memset(self + 0x2A0, 0, 0x24u);

    *memberPtr<float*>(self, 0x2C4) = FLT_MAX;
    *memberPtr<float*>(self, 0x2C8) = FLT_MAX;
    *memberPtr<float*>(self, 0x2CC) = FLT_MAX;
    *memberPtr<float*>(self, 0x2D0) = -FLT_MAX;
    *memberPtr<float*>(self, 0x2D4) = -FLT_MAX;
    *memberPtr<float*>(self, 0x2D8) = -FLT_MAX;
    self[0x2DC] = 0u;
    *memberPtr<uint64_t*>(self, 0x2E0) = 0ull;
    *memberPtr<uint64_t*>(self, 0x2E8) = 0ull;
    *memberPtr<uint64_t*>(self, 0x2F0) = 0xFFFFFFFFFFFFFFFFull;

    uint32_t hi = sub_14234A824() << 16;
    uint32_t lo = sub_14234A824() & 0xFFFFu;
    sub_141589760(self + 0xA8, hi | lo);
    *memberPtr<uint32_t*>(self, 0xB0) = 0u;
    return self;
}
