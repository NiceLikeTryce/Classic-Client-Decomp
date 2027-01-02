#include "wow/core.h"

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

// 0x140228AD0 (126B)
void* CorePolyHolder_Dtor_140228AD0(std::uint8_t* objBytes, std::uint32_t flags) {
    return DeleteOwnedPolyHolder(objBytes, flags, 0x10u, 56ull);
}

// 0x1403E1B90 (126B)
void* CorePolyHolder_Dtor_1403E1B90(std::uint8_t* objBytes, std::uint32_t flags) {
    return DeleteOwnedPolyHolder(objBytes, flags, 0x8u, 48ull);
}
