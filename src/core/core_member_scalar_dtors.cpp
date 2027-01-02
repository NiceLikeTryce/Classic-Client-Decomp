#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x140254B20
void sub_140254B20(void* self);
// 0x14026A800
void sub_14026A800(void* self);
// 0x14027D860
void sub_14027D860(void* self);
// 0x14027D8E0
void sub_14027D8E0(void* self);
// 0x1402A3BD0
void sub_1402A3BD0(void* self);
// 0x1402BCE90
void sub_1402BCE90(void* self);
// 0x140378D90
void sub_140378D90(void* self);
// 0x1403BD3F0
void sub_1403BD3F0(void* self);
// 0x14040A3D0
void sub_14040A3D0(void* self);
// 0x14047D4F0
void sub_14047D4F0(void* self);
// 0x14047D560
void sub_14047D560(void* self);
// 0x14049F790
void sub_14049F790(void* self);
// 0x14049F930
void sub_14049F930(void* self);
// 0x14049FAC0
void sub_14049FAC0(void* self);
// 0x14049FED0
void sub_14049FED0(void* self);
// 0x1405B78A0
void sub_1405B78A0(void* self);
// 0x1408E5720
void sub_1408E5720(void* self);
// 0x140A30BE0
void sub_140A30BE0(void* self);
// 0x140A323A0
void sub_140A323A0(void* self);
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

// 0x1402257C0 (52B)
void* CoreScalarDelete_1402257C0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_1405B78A0, 40ull);
}

// 0x140239B60 (52B)
void* CoreScalarDelete_140239B60(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_140A30BE0, 64ull);
}

// 0x140239BA0 (52B)
void* CoreScalarDelete_140239BA0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_140A323A0, 80ull);
}

// 0x14024ECF0 (52B)
void* CoreScalarDelete_14024ECF0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_140254B20, 40ull);
}

// 0x14026A600 (52B)
void* CoreScalarDelete_14026A600(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14026A800, 80ull);
}

// 0x14027B690 (52B)
void* CoreScalarDelete_14027B690(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14027D860, 80ull);
}

// 0x14027BC20 (52B)
void* CoreScalarDelete_14027BC20(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14027D8E0, 80ull);
}

// 0x1402A43A0 (52B)
void* CoreScalarDelete_1402A43A0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_1402A3BD0, 568ull);
}

// 0x1402BCF70 (52B)
void* CoreScalarDelete_1402BCF70(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_1402BCE90, 48ull);
}

// 0x140378F40 (52B)
void* CoreScalarDelete_140378F40(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_140378D90, 200ull);
}

// 0x1403BD5C0 (52B)
void* CoreScalarDelete_1403BD5C0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_1403BD3F0, 120ull);
}

// 0x14040BE70 (52B)
void* CoreScalarDelete_14040BE70(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14040A3D0, 13136ull);
}

// 0x14047F080 (52B)
void* CoreScalarDelete_14047F080(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14047D4F0, 176ull);
}

// 0x14047F0C0 (52B)
void* CoreScalarDelete_14047F0C0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14047D560, 192ull);
}

// 0x1404A08F0 (52B)
void* CoreScalarDelete_1404A08F0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14049F790, 976ull);
}

// 0x1404A0930 (52B)
void* CoreScalarDelete_1404A0930(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14049F930, 976ull);
}

// 0x1404A0970 (52B)
void* CoreScalarDelete_1404A0970(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14049FAC0, 976ull);
}

// 0x1404A0D80 (52B)
void* CoreScalarDelete_1404A0D80(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14049FAC0, 984ull);
}

// 0x1404A0DC0 (52B)
void* CoreScalarDelete_1404A0DC0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_14049FED0, 104ull);
}

// 0x1424380B0 (52B)
void* CoreScalarDelete_1424380B0(void* self, std::uint32_t flags) {
    return DestroyAndMaybeFree(self, flags, &sub_1408E5720, 232ull);
}
