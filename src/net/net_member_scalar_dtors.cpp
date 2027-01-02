#include "wow/net.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x14249E860
void sub_14249E860(void* self);
// 0x142514480
void sub_142514480(void* self);
// 0x142516440
void sub_142516440(void* self);
// 0x142545900
void sub_142545900(void* self);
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

// 0x14249E500 (52B)
void* NetScalarDelete_14249E500(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14249E860, 80ull);
}

// 0x142513E40 (52B)
void* NetScalarDelete_142513E40(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_142514480, 80ull);
}

// 0x1425162F0 (52B)
void* NetScalarDelete_1425162F0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_142516440, 80ull);
}

// 0x1425429C0 (52B)
void* NetScalarDelete_1425429C0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_142545900, 72ull);
}
