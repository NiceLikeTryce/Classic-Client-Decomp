#include "wow/data.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x1406C5110
void sub_1406C5110(void* self);
// 0x141F2B9C0
void sub_141F2B9C0(void* self);
// 0x141F2BAA0
void sub_141F2BAA0(void* self);
// 0x141F2C000
void sub_141F2C000(void* self);
// 0x141F8C090
void sub_141F8C090(void* self);
// 0x14213C290
void sub_14213C290(void* self);
// 0x14214DF60
void sub_14214DF60(void* self);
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

// 0x140617BE0 (52B)
void* DataScalarDelete_140617BE0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_1406C5110, 224ull);
}

// 0x141F2C5D0 (52B)
void* DataScalarDelete_141F2C5D0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141F2B9C0, 40ull);
}

// 0x141F2C610 (52B)
void* DataScalarDelete_141F2C610(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141F2BAA0, 40ull);
}

// 0x141F2C6D0 (52B)
void* DataScalarDelete_141F2C6D0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141F2C000, 424ull);
}

// 0x141F8D570 (52B)
void* DataScalarDelete_141F8D570(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141F8C090, 1248ull);
}

// 0x14213C720 (52B)
void* DataScalarDelete_14213C720(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14213C290, 112ull);
}

// 0x14214E500 (52B)
void* DataScalarDelete_14214E500(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14214DF60, 240ull);
}
