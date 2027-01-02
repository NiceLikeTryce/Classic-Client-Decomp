#include "wow/data.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// 0x14020A0E0
void* sub_14020A0E0(std::size_t size, std::int32_t tag, const char* typeName, std::uint32_t hash, std::int32_t lineNo);
// 0x1428AC3D0
extern const char g_msgType_1428AC3D0[];
// 0x141F4EAB0
void* sub_141F4EAB0(void* mem);
} // extern "C"

namespace {
inline std::uint32_t HashFnv1a32(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const unsigned char*>(text); *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint32_t>(*p)) * 0x01000193u;
    }
    return hash;
}
inline void* EnsureMutableField(std::uint8_t* msgBytes, std::uint32_t bitMask, std::size_t ptrOffset, const char* typeName, std::size_t allocSize, std::int32_t lineNo, void* (*ctor)(void*)) {
    auto* hasBits = reinterpret_cast<std::uint32_t*>(msgBytes + 0x10);
    *hasBits |= bitMask;
    auto** slot = reinterpret_cast<void**>(msgBytes + ptrOffset);
    if (*slot != nullptr) {
        return *slot;
    }
    void* mem = sub_14020A0E0(allocSize, 0x0B, typeName, HashFnv1a32(typeName), lineNo);
    *slot = mem ? ctor(mem) : nullptr;
    return *slot;
}
} // namespace

// 0x141F1AD00 (129B)
void* DataProto_MutableField_141F1AD00(std::uint8_t* msgBytes) {
    return EnsureMutableField(msgBytes, 0x1u, 0x18u, g_msgType_1428AC3D0, 0x28u, 0x6B8, &sub_141F4EAB0);
}
