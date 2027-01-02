#include "wow/world.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x1411121A0
void sub_1411121A0(void* self);
// 0x14112BB70
void sub_14112BB70(void* self);
} // extern "C"

namespace {
using MemberDtorFn = void (*)(void*);
inline void* DestroyAndMaybeFree(void* obj, std::uint32_t flags, MemberDtorFn dtor, std::uint64_t size) {
    dtor(obj);
    if ((flags & 1u) != 0) {
        sub_14020A260(obj, size);
    }
    return obj;
}
} // namespace

// 0x141111E10 (52B)
void* WorldScalarDelete_141111E10(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_1411121A0, 80ull);
}

// 0x14112C020 (52B)
void* WorldScalarDelete_14112C020(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14112BB70, 1616ull);
}
