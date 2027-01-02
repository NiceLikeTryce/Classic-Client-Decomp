#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t flags0, std::int32_t flags1);
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
} // extern "C"

namespace {
struct OwnedPolyBase {
    void** vtable;
};
inline void* DeleteOwnedPolyHolder(std::uint8_t* objBytes, std::uint32_t flags, std::size_t slotOffset, std::uint64_t totalSize) {
    auto* slot = reinterpret_cast<std::uintptr_t*>(objBytes + slotOffset);
    OwnedPolyBase* target = ((*slot & 1u) != 0)
        ? reinterpret_cast<OwnedPolyBase*>(*slot & ~static_cast<std::uintptr_t>(1))
        : reinterpret_cast<OwnedPolyBase*>(slot);
    if (target != nullptr) {
        using DtorFn = void (*)(void*, std::uint32_t);
        reinterpret_cast<DtorFn>(target->vtable[0])(target, 0u);
        if ((*slot & 1u) != 0) {
            sub_14020B190(reinterpret_cast<void*>(*slot & ~static_cast<std::uintptr_t>(1)), nullptr, -6, 0);
        }
        *slot = 1u;
    }
    if ((flags & 1u) != 0) {
        sub_14020A260(objBytes, totalSize);
    }
    return objBytes;
}
} // namespace

// 0x141BD55C0 (126B)
void* BnetPolyHolder_Dtor_141BD55C0(std::uint8_t* objBytes, std::uint32_t flags) {
    return DeleteOwnedPolyHolder(objBytes, flags, 0x20u, 72ull);
}

// 0x141BF7440 (126B)
void* BnetPolyHolder_Dtor_141BF7440(std::uint8_t* objBytes, std::uint32_t flags) {
    return DeleteOwnedPolyHolder(objBytes, flags, 0x10u, 88ull);
}

// 0x141BF74C0 (126B)
void* BnetPolyHolder_Dtor_141BF74C0(std::uint8_t* objBytes, std::uint32_t flags) {
    return DeleteOwnedPolyHolder(objBytes, flags, 0x10u, 96ull);
}

// 0x141E4E480 (126B)
void* BnetPolyHolder_Dtor_141E4E480(std::uint8_t* objBytes, std::uint32_t flags) {
    return DeleteOwnedPolyHolder(objBytes, flags, 0x10u, 64ull);
}
