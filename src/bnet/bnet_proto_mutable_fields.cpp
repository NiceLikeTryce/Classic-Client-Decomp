#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// 0x14020A0E0
void* sub_14020A0E0(std::size_t size, std::int32_t tag, const char* typeName, std::uint32_t hash, std::int32_t lineNo);
// 0x1428338F0
extern const char g_msgType_1428338F0[];
// 0x142834820
extern const char g_msgType_142834820[];
// 0x142836220
extern const char g_msgType_142836220[];
// 0x142886D50
extern const char g_msgType_142886D50[];
// 0x141D8FDC0
void* sub_141D8FDC0(void* mem);
// 0x141DA1BF0
void* sub_141DA1BF0(void* mem);
// 0x141E3BBC0
void* sub_141E3BBC0(void* mem);
// 0x141E52D40
void* sub_141E52D40(void* mem);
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

// 0x141BE5EA0 (129B)
void* BnetProto_MutableField_141BE5EA0(std::uint8_t* msgBytes) {
    return EnsureMutableField(msgBytes, 0x1u, 0x18u, g_msgType_142834820, 0x28u, 0x31BF, &sub_141D8FDC0);
}

// 0x141BE5FC0 (129B)
void* BnetProto_MutableField_141BE5FC0(std::uint8_t* msgBytes) {
    return EnsureMutableField(msgBytes, 0x1u, 0x18u, g_msgType_142834820, 0x28u, 0x25FF, &sub_141D8FDC0);
}

// 0x141BE6050 (129B)
void* BnetProto_MutableField_141BE6050(std::uint8_t* msgBytes) {
    return EnsureMutableField(msgBytes, 0x1u, 0x18u, g_msgType_142834820, 0x28u, 0x34A5, &sub_141D8FDC0);
}

// 0x141C11E30 (129B)
void* BnetProto_MutableField_141C11E30(std::uint8_t* msgBytes) {
    return EnsureMutableField(msgBytes, 0x1u, 0x18u, g_msgType_142836220, 0x28u, 0x362, &sub_141E3BBC0);
}

// 0x141C11F50 (129B)
void* BnetProto_MutableField_141C11F50(std::uint8_t* msgBytes) {
    return EnsureMutableField(msgBytes, 0x2u, 0x20u, g_msgType_1428338F0, 0x60u, 0x3F4, &sub_141E52D40);
}

// 0x141C17FB0 (129B)
void* BnetProto_MutableField_141C17FB0(std::uint8_t* msgBytes) {
    return EnsureMutableField(msgBytes, 0x100u, 0x50u, g_msgType_1428338F0, 0x28u, 0x37B, &sub_141E3BBC0);
}

// 0x141DBC7D0 (129B)
void* BnetProto_MutableField_141DBC7D0(std::uint8_t* msgBytes) {
    return EnsureMutableField(msgBytes, 0x40u, 0x30u, g_msgType_142886D50, 0x28u, 0x1E36, &sub_141DA1BF0);
}
