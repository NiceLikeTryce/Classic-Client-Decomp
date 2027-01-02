#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x141A70AC0
void sub_141A70AC0(void* self);
// 0x141A77900
void sub_141A77900(void* self);
// 0x141A7F3A0
void sub_141A7F3A0(void* self);
// 0x141A88A10
void sub_141A88A10(void* self);
// 0x141A8F210
void sub_141A8F210(void* self);
// 0x141AA99D0
void sub_141AA99D0(void* self);
// 0x141AA9A50
void sub_141AA9A50(void* self);
// 0x141AAACC0
void sub_141AAACC0(void* self);
// 0x141AAADC0
void sub_141AAADC0(void* self);
// 0x141AD0460
void sub_141AD0460(void* self);
// 0x141AF5E50
void sub_141AF5E50(void* self);
// 0x141B04C40
void sub_141B04C40(void* self);
// 0x141B10360
void sub_141B10360(void* self);
// 0x141B4E450
void sub_141B4E450(void* self);
// 0x141C371B0
void sub_141C371B0(void* self);
// 0x141C3F1E0
void sub_141C3F1E0(void* self);
// 0x141C43B70
void sub_141C43B70(void* self);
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

// 0x141A70D90 (52B)
void* BnetScalarDelete_141A70D90(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141A70AC0, 1096ull);
}

// 0x141A77790 (52B)
void* BnetScalarDelete_141A77790(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141A77900, 80ull);
}

// 0x141A7C620 (52B)
void* BnetScalarDelete_141A7C620(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141A7F3A0, 80ull);
}

// 0x141A887B0 (52B)
void* BnetScalarDelete_141A887B0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141A88A10, 80ull);
}

// 0x141A8F350 (52B)
void* BnetScalarDelete_141A8F350(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141A8F210, 576ull);
}

// 0x141AA9220 (52B)
void* BnetScalarDelete_141AA9220(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141AA99D0, 80ull);
}

// 0x141AA93E0 (52B)
void* BnetScalarDelete_141AA93E0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141AA9A50, 80ull);
}

// 0x141AAB970 (52B)
void* BnetScalarDelete_141AAB970(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141AAACC0, 80ull);
}

// 0x141AAB9F0 (52B)
void* BnetScalarDelete_141AAB9F0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141AAADC0, 80ull);
}

// 0x141ACFA50 (52B)
void* BnetScalarDelete_141ACFA50(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141AD0460, 80ull);
}

// 0x141AF67E0 (52B)
void* BnetScalarDelete_141AF67E0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141AF5E50, 80ull);
}

// 0x141B05DA0 (52B)
void* BnetScalarDelete_141B05DA0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141B04C40, 32ull);
}

// 0x141B0FB10 (52B)
void* BnetScalarDelete_141B0FB10(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141B10360, 80ull);
}

// 0x141B4E680 (52B)
void* BnetScalarDelete_141B4E680(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141B4E450, 80ull);
}

// 0x141B559B0 (52B)
void* BnetScalarDelete_141B559B0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141B04C40, 128ull);
}

// 0x141C37370 (52B)
void* BnetScalarDelete_141C37370(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141C371B0, 1040ull);
}

// 0x141C3F570 (52B)
void* BnetScalarDelete_141C3F570(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141C3F1E0, 48ull);
}

// 0x141C43D70 (52B)
void* BnetScalarDelete_141C43D70(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_141C43B70, 280ull);
}
